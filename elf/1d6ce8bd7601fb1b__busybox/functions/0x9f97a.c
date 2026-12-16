// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_0009ddb6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009f97a
// 地址：0x9f97a
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009f97a(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_18;
  undefined4 local_14;

  if (param_1 == (undefined4 *)0x3) {
    iVar2 = 0x16;
  }
  else {
    local_18 = *param_3;
    local_14 = param_3[1];
    puVar4 = &local_18;
    if (param_1 == (undefined4 *)0x0 && param_2 == (undefined4 *)0x0) {
      uVar1 = 0xa2;
      param_1 = puVar4;
      puVar3 = puVar4;
      puVar4 = (undefined4 *)0x0;
    }
    else {
      uVar1 = 0x109;
      puVar3 = param_2;
    }
    iVar2 = thunk_FUN_0009ddb6(uVar1,param_1,puVar3,puVar4,puVar4,0,0);
    if (((iVar2 == -4) && (param_4 != (undefined4 *)0x0)) && (-1 < (int)param_2 << 0x1f)) {
      *param_4 = local_18;
      param_4[1] = local_14;
    }
    iVar2 = -iVar2;
  }
  return iVar2;
}
