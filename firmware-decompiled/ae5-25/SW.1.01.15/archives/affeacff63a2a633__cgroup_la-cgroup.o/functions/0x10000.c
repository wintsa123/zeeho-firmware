// 功能：功能未能确认；代码段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。
// 名称：FUN_00010000
// 地址：0x10000
// 组件：cgroup_la-cgroup.o
// 反编译器：Ghidra 12.2

void FUN_00010000(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c [2];

LAB_00010026:
  local_2c[0] = 0;
  iVar1 = FUN_00010034(param_2,param_3,0,0,local_2c);
  if (iVar1 == -1) {
    return;
  }
  if (iVar1 != 0x65) goto code_r0x00010040;
  goto LAB_00010056;
code_r0x00010040:
  if (iVar1 == 0x68) {
    FUN_0001004c(0);
    FUN_00010052(0);
LAB_00010056:
    uVar2 = FUN_0001005c(param_1,uRam00000000);
    FUN_00010064(param_1,uVar2);
  }
  goto LAB_00010026;
}
