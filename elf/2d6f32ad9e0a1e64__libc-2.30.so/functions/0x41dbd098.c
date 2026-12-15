// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _dl_mcount_wrapper_check，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41dbd098
// 地址：0x41dbd098
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41dbd098(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *piVar5;
  undefined1 auStack_20 [4];
  undefined4 local_1c;

  piVar5 = *(int **)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x44) = param_2;
  iVar2 = *piVar5;
  *(undefined4 *)(param_1 + 0x30) = param_6;
  *(undefined4 *)(param_1 + 0x34) = param_7;
  pcVar4 = (code *)piVar5[5];
  if (iVar2 != 0) {
    pcVar4 = (code *)((uint)pcVar4 ^ __pointer_chk_guard);
  }
  local_1c = param_3;
  _dl_mcount_wrapper_check(pcVar4);
  uVar1 = (*pcVar4)(piVar5,param_1 + 0x30,&local_1c,param_4,0,auStack_20,0,0);
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  *param_5 = local_1c;
  *param_8 = uVar3;
  switch(uVar1) {
  case 0:
  case 4:
    return 0;
  default:
    return 2;
  case 5:
  case 7:
    return 1;
  }
}
