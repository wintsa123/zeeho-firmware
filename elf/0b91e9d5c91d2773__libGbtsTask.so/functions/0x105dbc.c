// 功能：实现 hidd_fifo_output：处理相关业务逻辑；调用 profile_ckfifo_len、ap_is_log_enable、get_log_level、__android_log_print、profile_ckfifo_out，使用字符串 "hidd data too short fifolen:%d"，并访问全局量 DAT_0047a850，根据条件分支处理。
// 名称：hidd_fifo_output
// 地址：0x105dbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidd_fifo_output(void *param_1)

{
  int iVar1;
  int iVar2;
  int local_3c;
  size_t local_38;
  undefined1 auStack_34 [20];
  int local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = profile_ckfifo_len(&DAT_0047a850);
  if (iVar1 < 0x20) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"hidd data too short fifolen:%d",iVar1);
    }
  }
  else {
    iVar1 = profile_ckfifo_out(&DAT_0047a850,&local_3c,0x20);
    if (iVar1 == 0x20) {
      if (local_3c == -0x22ee88cd) {
        if (local_20 == -0x33554412) {
          if ((int)local_38 < 0x15) {
            memcpy(param_1,auStack_34,local_38);
            goto LAB_00105dea;
          }
          iVar1 = ap_is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
            __android_log_print(6,&DAT_002fd634,"%s data too big","hidd_fifo_output");
            local_38 = 0;
            goto LAB_00105dea;
          }
          goto LAB_00105de8;
        }
      }
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_002fd634,"hidd_fifo_output node fail");
      }
      profile_ckfifo_reset(&DAT_0047a850);
      local_38 = 0;
      goto LAB_00105dea;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"%s data out fifo err plen(%d) != out_size(%d)",
                          "hidd_fifo_output",iVar1,0x20);
      local_38 = 0;
      goto LAB_00105dea;
    }
  }
LAB_00105de8:
  local_38 = 0;
LAB_00105dea:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_38);
  }
  return;
}
