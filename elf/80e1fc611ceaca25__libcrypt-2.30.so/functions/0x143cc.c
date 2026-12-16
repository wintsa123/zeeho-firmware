// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000143b8，操作全局量 LAB_00014422、LAB_0001441a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000143cc
// 地址：0x143cc
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

int FUN_000143cc(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;

  if (param_2 == 0) {
LAB_00014422:
    iVar5 = 0;
  }
  else {
    iVar4 = 0;
    iVar3 = param_2 + -1;
    do {
      while( true ) {
        iVar2 = ((iVar4 + iVar3) / 2) * 8;
        iVar5 = param_1 + iVar2;
        uVar6 = FUN_000143b8(iVar5);
        iVar1 = (int)((ulonglong)uVar6 >> 0x20);
        if (param_2 + -1 != iVar1) break;
        if ((uint)uVar6 <= param_3) {
          return iVar5;
        }
LAB_0001441a:
        iVar3 = iVar1 + -1;
        if (iVar4 == iVar1) goto LAB_00014422;
      }
      if (param_3 < (uint)uVar6) goto LAB_0001441a;
      uVar6 = FUN_000143b8(param_1 + iVar2 + 8);
      iVar4 = (int)((ulonglong)uVar6 >> 0x20) + 1;
    } while ((int)uVar6 - 1U < param_3);
  }
  return iVar5;
}
