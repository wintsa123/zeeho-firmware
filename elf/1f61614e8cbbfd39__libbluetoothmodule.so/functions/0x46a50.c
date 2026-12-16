// 功能：Qt 元调用/队列信号适配器：对 QString 参数做原子引用复制后调用 btServiceConCbk::UpdateCustomizeSoundEffects，并支持成员函数存在性检测。
// 名称：FUN_00046a50
// 地址：0x46a50
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void FUN_00046a50(btServiceConCbk *param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  uint uVar2;
  uint *local_c;

  if (param_2 == 0) {
    if (param_3 == 0) {
      local_c = *(uint **)param_4[1];
      uVar2 = *local_c + 1;
      if (1 < uVar2) {
        do {
          ExclusiveAccess(local_c);
          uVar2 = *local_c + 1;
          bVar1 = (bool)hasExclusiveAccess(local_c);
        } while (!bVar1);
        *local_c = uVar2;
      }
      btServiceConCbk::UpdateCustomizeSoundEffects
                (param_1,(QString *)&local_c,uVar2,local_c,param_1);
      QString::~QString((QString *)&local_c);
    }
  }
  else if (((param_2 == 10) &&
           (*(code **)param_4[1] == btServiceConCbk::UpdateCustomizeSoundEffects)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
