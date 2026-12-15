// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 rtk_check_epatch_signature、rtk_get_fw_project_id、rtk_get_v1_final_fw、rtk_get_v2_final_fw、bw_debug，使用字符串 "fw_patch_len = 0x%x"，并访问全局量 DAT_0002e97e，根据条件分支处理。
// 名称：FUN_00025be8
// 地址：0x25be8
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void FUN_00025be8(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_r3;
  undefined4 *puVar4;

  cVar1 = hw_cfg_cb[0x41];
  iVar2 = hw_cfg_cb._40_4_ + hw_cfg_cb._28_4_ + -4;
  if ((((*(char *)(hw_cfg_cb._40_4_ + hw_cfg_cb._28_4_ + -4) == 'Q') &&
       (*(char *)(iVar2 + 1) == '\x04')) && (*(char *)(iVar2 + 2) == -3)) &&
     (*(char *)(iVar2 + 3) == 'w')) {
    iVar2 = rtk_check_epatch_signature(hw_cfg_cb,hw_cfg_cb[0x41],&DAT_0002e97e,'w',in_r3);
    if (iVar2 == 0) {
      iVar2 = rtk_get_fw_project_id(hw_cfg_cb._40_4_ + hw_cfg_cb._28_4_ + -5);
      if (*(short *)(usb_project_id + iVar2 * 2) == hw_cfg_cb._10_2_) {
        if (cVar1 == '\x01') {
          iVar2 = rtk_get_v1_final_fw(hw_cfg_cb);
        }
        else {
          if (cVar1 != '\x02') goto LAB_00025c18;
          iVar2 = rtk_get_v2_final_fw(hw_cfg_cb);
        }
        if (iVar2 != 0) {
          bw_debug(stdout," fw_patch_len = 0x%x ",iVar2);
          if (hw_cfg_cb._32_4_ == 0) {
            if ((int)hw_cfg_cb._28_4_ < 1) {
              puVar3 = (undefined4 *)&DAT_0002de4c;
              puVar4 = (undefined4 *)&DAT_0002de4c;
            }
            else {
              puVar3 = &DAT_0002a0dc;
              puVar4 = (undefined4 *)&DAT_0002de4c;
            }
          }
          else {
            memcpy((void *)(hw_cfg_cb._48_4_ + iVar2),(void *)hw_cfg_cb._44_4_,hw_cfg_cb._32_4_);
            if ((int)hw_cfg_cb._28_4_ < 1) {
              puVar3 = (undefined4 *)&DAT_0002de4c;
            }
            else {
              puVar3 = &DAT_0002a0dc;
            }
            if (hw_cfg_cb._32_4_ == 0) {
              puVar4 = (undefined4 *)&DAT_0002de4c;
            }
            else {
              puVar4 = &DAT_0002a0dc;
            }
          }
          hw_cfg_cb[0x1b] = 1;
          bw_debug(stdout,"Fw:%s exists, config file:%s exists",puVar3,puVar4);
        }
      }
      else {
        bw_debug(stdout,"usb_project_id is 0x%02x, fw project_id is %02x, does not match!!!");
        hw_cfg_cb[0x1b] = 0;
      }
    }
  }
  else {
    bw_debug(stdout,"check extension section signature error");
    hw_cfg_cb[0x1b] = 0;
  }
LAB_00025c18:
  if (0 < (int)hw_cfg_cb._28_4_) {
    free((void *)hw_cfg_cb._40_4_);
    hw_cfg_cb._28_4_ = 0;
  }
  if (hw_cfg_cb._32_4_ == 0) {
    return;
  }
  free((void *)hw_cfg_cb._44_4_);
  hw_cfg_cb._32_4_ = 0;
  return;
}
