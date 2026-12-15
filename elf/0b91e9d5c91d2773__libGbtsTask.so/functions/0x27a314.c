// 功能：实现 att_send_error_rsp：输出日志或调试信息；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemFree、att_pkt_create，使用字符串 "att_send_error_rsp"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：att_send_error_rsp
// 地址：0x27a314
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_send_error_rsp(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x31f30c,"att_send_error_rsp",param_3,param_4);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    CsrPmemFree(*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (param_2 << 0x19 < 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    iVar2 = param_1 + 0x30;
    att_pkt_create(param_1,1);
    write_uint8(iVar2,param_2);
    write_uint16(iVar2,param_3);
    write_uint8(iVar2,param_4 & 0xff);
    if (iVar1 == __stack_chk_guard) {
      att_pkt_send(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
