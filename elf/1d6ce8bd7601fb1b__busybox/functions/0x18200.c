// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018c18、FUN_00018388、FUN_000182e0，操作全局量 LAB_0001824e，根据条件分支处理，返回处理结果。
// 名称：FUN_00018200
// 地址：0x18200
// 组件：busybox
// 反编译器：Ghidra 12.2

double FUN_00018200(undefined4 param_1,uint param_2)

{
  uint uVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  dVar2 = (double)CONCAT44(param_2,param_1);
  uVar1 = param_2 & 0x7fffffff;
  if (uVar1 < 0x3fe921fc) {
    if (uVar1 < 0x3e500000) {
      return dVar2;
    }
    local_18 = 0;
    uVar3 = 0;
    uStack_14 = 0;
LAB_0001824e:
    dVar2 = (double)FUN_00018c18(param_1,param_2,local_18,uStack_14,uVar3);
    return dVar2;
  }
  if (0x7fefffff < uVar1) {
    return dVar2 - dVar2;
  }
  uVar1 = FUN_00018388(param_1,param_2,&local_20);
  uVar1 = uVar1 & 3;
  if (uVar1 == 1) {
    dVar2 = (double)FUN_000182e0(local_20,uStack_1c,local_18,uStack_14);
    return dVar2;
  }
  if (uVar1 == 2) {
    dVar2 = (double)FUN_00018c18(local_20,uStack_1c,local_18,uStack_14,1);
  }
  else {
    if (uVar1 == 0) {
      uVar3 = 1;
      param_1 = local_20;
      param_2 = uStack_1c;
      goto LAB_0001824e;
    }
    dVar2 = (double)FUN_000182e0(local_20,uStack_1c,local_18,uStack_14);
  }
  return -dVar2;
}
