// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150c218、FUN_4150c104，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4150c346
// 地址：0x4150c346
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4150c346(int param_1,int param_2,int param_3,byte *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;

  if (param_1 != 0) {
    if (param_2 == 0) {
      if (param_4 == (byte *)0x0) {
        return true;
      }
      param_4 = (byte *)(uint)*param_4;
    }
    else {
      if (param_2 - param_3 < 0) {
        return false;
      }
      iVar2 = (param_2 - param_3) * 2;
      if (param_5 != 1) {
        iVar4 = 0;
        puVar3 = (undefined2 *)(iVar2 + param_1);
        while( true ) {
          if (param_3 <= iVar4) {
            return true;
          }
          iVar2 = FUN_4150c218(*puVar3);
          iVar1 = FUN_4150c218(param_4[iVar4]);
          if (iVar2 != iVar1) break;
          iVar4 = iVar4 + 1;
          puVar3 = puVar3 + 1;
        }
        return false;
      }
      param_4 = (byte *)FUN_4150c104(param_1 + iVar2,param_4,param_3);
    }
  }
  return param_4 == (byte *)0x0;
}
