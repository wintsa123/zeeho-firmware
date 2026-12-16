// 功能：实现 LYM_Set_Local_Version_Supported：设置、写入或发送数据；调用 ap_get_module、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "read remote version fail:default 3.0"，并访问全局量 LAB_00262328，根据条件分支处理。
// 名称：LYM_Set_Local_Version_Supported
// 地址：0x2622b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void LYM_Set_Local_Version_Supported(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 4) != '\a') {
    if (*(char *)(param_1 + 4) == '\b') {
      LYMCB._2_2_ = LYMCB._2_2_ | 0x10;
    }
    else {
      iVar2 = ap_get_module();
      if (iVar2 < 0x8304) {
        if (iVar2 < 0x8301) {
          if (iVar2 < 0x8104) {
            if (iVar2 < 0x8101) {
              if (iVar2 < 0x800b) {
                if ((iVar2 < 0x8009) && (iVar2 != 0x8000)) goto LAB_00262328;
              }
              else if ((iVar2 != 0x800f) && (iVar2 != 0x80f1)) goto LAB_00262328;
            }
          }
          else if (iVar2 != 0x8203) {
            if (0x8203 < iVar2) {
              uVar3 = iVar2 - 0x8205;
              goto joined_r0x002623b8;
            }
            if (iVar2 != 0x8201) goto LAB_00262328;
          }
        }
      }
      else if (iVar2 != 0x8601) {
        if (iVar2 < 0x8602) {
          if ((iVar2 < 0x8410) || ((0x8412 < iVar2 && (2 < iVar2 - 0x8414U)))) goto LAB_00262328;
        }
        else if (iVar2 != 0x8801) {
          if (iVar2 < 0x8802) {
            uVar3 = iVar2 - 0x8701;
joined_r0x002623b8:
            if (3 < uVar3) goto LAB_00262328;
          }
          else if (1 < iVar2 - 0x8a01U) {
LAB_00262328:
            iVar2 = ap_is_log_enable();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
              __android_log_print(4,&DAT_002fd634,"read remote version fail:default 3.0");
            }
            LYMCB._2_2_ = LYMCB._2_2_ | 2;
            goto LAB_002622e4;
          }
        }
      }
    }
  }
  LYMCB._2_2_ = LYMCB._2_2_ | 8;
LAB_002622e4:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
