// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_get_int、FUN_0003ff4c、FUN_0003fff4、FUN_0004000c、FUN_00040048，使用字符串 "Cannot allocate output samplerates. "，并访问全局量 DAT_0007eacc，根据条件分支处理。
// 名称：FUN_0002b154
// 地址：0x2b154
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b154(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  undefined8 local_38;
  undefined8 local_30;

  iVar5 = *(int *)(param_1 + 0x2c);
  iVar1 = av_get_int(*(undefined4 *)(iVar5 + 0x10),&DAT_0007eacc,0);
  lVar8 = av_get_int(*(undefined4 *)(iVar5 + 0x10),&DAT_0007ead0,0);
  iVar5 = av_get_int(*(undefined4 *)(iVar5 + 0x10),&DAT_0007ead4,0);
  iVar6 = **(int **)(param_1 + 0x20);
  iVar7 = **(int **)(param_1 + 0x10);
  uVar2 = FUN_0003ff4c(1);
  uVar3 = FUN_0003fff4();
  uVar4 = FUN_0004000c();
  FUN_00040048(uVar2,iVar7 + 0x44);
  FUN_00040048(uVar3,iVar7 + 0x4c);
  FUN_00040020(uVar4,iVar7 + 0x54);
  if (iVar1 < 1) {
    iVar1 = FUN_0003fff4();
  }
  else {
    local_38._4_4_ = 0xffffffff;
    local_38._0_4_ = iVar1;
    iVar1 = FUN_0003fd80(&local_38);
  }
  if (iVar1 == 0) {
    av_log(param_1,0x10,"Cannot allocate output samplerates.\n");
    uVar2 = 0xfffffff4;
  }
  else {
    FUN_00040048(iVar1,iVar6 + 0x48);
    if (iVar5 == -1) {
      uVar2 = FUN_0003ff4c(1);
    }
    else {
      local_38._4_4_ = 0xffffffff;
      local_38._0_4_ = iVar5;
      uVar2 = FUN_0003fd80(&local_38);
    }
    FUN_00040048(uVar2,iVar6 + 0x40);
    if (lVar8 == 0) {
      uVar2 = FUN_0004000c();
    }
    else {
      local_30 = 0xff;
      local_38 = lVar8;
      uVar2 = avfilter_make_format64_list();
    }
    FUN_00040020(uVar2,iVar6 + 0x50);
    uVar2 = 0;
  }
  return uVar2;
}
