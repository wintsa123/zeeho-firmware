// 功能：实现 hex_to_addr：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、sprintf、str_to_addr，使用字符串 "hex_to_addr:hex_addr==NULL "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hex_to_addr
// 地址：0x141198
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hex_to_addr(byte *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char local_2c [16];
  int local_1c;

  local_1c = __stack_chk_guard;
  if (param_1 == (byte *)0x0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"hex_to_addr:hex_addr==NULL\n");
      uVar1 = 0;
      goto LAB_001411ec;
    }
  }
  else {
    if (param_2 != 0) {
      local_2c[0] = '\0';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = '\0';
      local_2c[5] = '\0';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_2c[8] = '\0';
      local_2c[9] = '\0';
      local_2c[10] = '\0';
      local_2c[0xb] = '\0';
      local_2c[0xc] = 0;
      sprintf(local_2c,"%02X%02X%02X%02X%02X%02X",(uint)*param_1,(uint)param_1[1],(uint)param_1[2],
              (uint)param_1[3],(uint)param_1[4],(uint)param_1[5]);
      uVar1 = str_to_addr(param_2,local_2c);
      goto LAB_001411ec;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"hex_to_addr:addr==NULL\n");
      uVar1 = 0;
      goto LAB_001411ec;
    }
  }
  uVar1 = 0;
LAB_001411ec:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
