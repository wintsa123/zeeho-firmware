// 功能：实现 map_operate_cfm_callback：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%s addr==NULL"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：map_operate_cfm_callback
// 地址：0xf7cf0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void map_operate_cfm_callback(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if ((mapcAppInstData == 0) || (param_1 == 0)) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"%s addr==NULL",0x2ff654);
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
    ap_send_msg_status = param_1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
