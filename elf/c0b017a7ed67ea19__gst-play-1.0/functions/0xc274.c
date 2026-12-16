// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_return_if_fail_warning、gst_element_query_position、gst_query_new_seeking、gst_element_query、FUN_0000a6b0，使用字符串 "relative_seek"，并访问全局量 DAT_0000fe9c，根据条件分支处理。
// 名称：FUN_0000c274
// 地址：0xc274
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void FUN_0000c274(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  double dVar6;
  undefined8 local_28;
  undefined8 local_20;
  int local_18;
  undefined4 local_14;
  undefined8 local_10;

  local_18 = 0;
  local_20 = 0xffffffffffffffff;
  local_28 = 0xffffffffffffffff;
  if (((double)CONCAT44(param_4,param_3) < -1.0) || (1.0 < (double)CONCAT44(param_4,param_3))) {
    g_return_if_fail_warning(0,"relative_seek","percent >= -1.0 && percent <= 1.0");
  }
  else {
    iVar1 = gst_element_query_position(*(undefined4 *)(param_1 + 0xc),3,&local_28);
    if (iVar1 != 0) {
      local_14 = gst_query_new_seeking(3);
      iVar1 = gst_element_query(*(undefined4 *)(param_1 + 0xc),local_14);
      if (iVar1 == 0) {
        FUN_0000a6b0(local_14);
      }
      else {
        gst_query_parse_seeking(local_14,0,&local_18,0,&local_20);
        FUN_0000a6b0(local_14);
        if (local_18 != 0) {
          if ((int)(uint)((uint)local_20 == 0) <= local_20._4_4_) {
            dVar6 = (double)FUN_0000e73c((uint)local_20,local_20._4_4_);
            dVar6 = dVar6 * (double)CONCAT44(param_4,param_3);
            local_10 = FUN_0000e7e8(SUB84(dVar6,0),(int)((ulonglong)dVar6 >> 0x20));
            iVar1 = (int)((ulonglong)local_10 >> 0x20);
            uVar2 = (uint)local_10;
            if (((int)(iVar1 - ((uVar2 < 0xc4653601) - 1)) < 0 ==
                 (SBORROW4(iVar1,-1) != SBORROW4(iVar1 + 1,(uint)(uVar2 < 0xc4653601)))) &&
               ((int)-(iVar1 + (uint)(999999999 < uVar2)) < 0 ==
                (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)(999999999 < uVar2))))) {
              if (0.0 <= (double)CONCAT44(param_4,param_3)) {
                uVar3 = 1000000000;
                uVar4 = 0;
              }
              else {
                uVar3 = 0xc4653600;
                uVar4 = 0xffffffff;
              }
              local_10 = CONCAT44(uVar4,uVar3);
            }
            lVar5 = VectorAdd(local_28,local_10,8);
            local_28._0_4_ = (uint)lVar5;
            local_28._4_4_ = (int)((ulonglong)lVar5 >> 0x20);
            local_28 = lVar5;
            if ((int)(local_20._4_4_ - (local_28._4_4_ + (uint)((uint)local_20 < (uint)local_28))) <
                0 != (SBORROW4(local_20._4_4_,local_28._4_4_) !=
                     SBORROW4(local_20._4_4_ - local_28._4_4_,
                              (uint)((uint)local_20 < (uint)local_28)))) {
              iVar1 = FUN_0000bc60(param_1);
              if (iVar1 == 0) {
                uVar3 = gettext("Reached end of play list.");
                FUN_0000a738(&DAT_0000fe9c,uVar3);
                g_main_loop_quit(*(undefined4 *)(param_1 + 0x10));
                return;
              }
              return;
            }
            if (lVar5 < 0) {
              local_28 = 0;
            }
            FUN_0000c59c(param_1,*(undefined4 *)(param_1 + 0x3c),(uint)local_28,local_28._4_4_,
                         *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                         *(undefined4 *)(param_1 + 0x34));
            return;
          }
        }
      }
    }
    FUN_0000a738("\nCould not seek.\n");
  }
  return;
}
