// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b62bf4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b62de8
// 地址：0x41b62de8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b62de8(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_110 [256];

  if (param_2 < 0x100) {
    iVar4 = 0;
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
      uVar2 = *(ushort *)(param_1 + iVar3 * 2);
      if ((uVar2 != 9) && (uVar2 != 0x20)) {
        if (0xff < uVar2) {
          uVar2 = 0;
        }
        local_110[iVar4] = (char)uVar2;
        iVar4 = iVar4 + 1;
      }
    }
    local_110[iVar4] = 0;
    uVar1 = FUN_41b62bf4(local_110,param_3);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
