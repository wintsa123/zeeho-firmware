// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009dac0、xmlOutputBufferWriteString，操作全局量 LAB_0009e042，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0009dff4
// 地址：0x9dff4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0009dff4(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  undefined3 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_14;

  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  if (param_2 == 0) {
    return 0;
  }
  local_14 = param_2 & 0xff000000;
  uVar1 = local_14._1_3_;
  puVar5 = param_1;
  switch(*(undefined4 *)(param_2 + 4)) {
  case 1:
    iVar4 = FUN_0009dac0();
    if (iVar4 < 0) {
      return -1;
    }
    local_14 = CONCAT31(local_14._1_3_,0x3e);
    *(undefined4 *)(param_2 + 4) = 3;
    param_3 = extraout_r2;
    goto LAB_0009e042;
  default:
    goto switchD_0009e01c_caseD_2;
  case 4:
    local_14 = CONCAT31(uVar1,0x20);
    uVar3 = 5;
    break;
  case 7:
    local_14 = CONCAT22(local_14._2_2_,0x5b20);
    uVar3 = 8;
    break;
  case 9:
    local_14 = CONCAT31(uVar1,0x20);
    uVar3 = 10;
    break;
  case 0xb:
    local_14 = CONCAT31(uVar1,0x20);
    uVar3 = 0xc;
    break;
  case 0xd:
  case 0xf:
    local_14._0_2_ = CONCAT11(*(undefined1 *)(param_1 + 7),0x20);
    uVar3 = 0xe;
  }
  *(undefined4 *)(param_2 + 4) = uVar3;
switchD_0009e01c_caseD_2:
  iVar4 = 0;
LAB_0009e042:
  if ((local_14 & 0xff) == 0) {
    return iVar4;
  }
  iVar2 = xmlOutputBufferWriteString(*param_1,&local_14,param_3,local_14 & 0xff,puVar5);
  if (iVar2 < 0) {
    return -1;
  }
  return iVar4 + iVar2;
}
