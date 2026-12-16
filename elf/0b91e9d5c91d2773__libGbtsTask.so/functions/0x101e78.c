// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、open、fwrite，使用字符串 "Open uhid-cdev /dev/uhid "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_00101e78
// 地址：0x101e78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00101e78(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                 byte param_5)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1148 [4];
  char local_1144 [256];
  undefined4 local_1044;
  undefined2 local_1040;
  undefined2 local_103e;
  undefined4 local_103c;
  undefined4 local_1038;
  uint local_1030;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"Open uhid-cdev /dev/uhid\n");
  }
  DAT_0046d2b4 = open("/dev/uhid",0x80002);
  if (DAT_0046d2b4 < 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"Cannot open uhid-cdev /dev/uhid\n");
    }
  }
  else {
    fwrite("Create uhid device\n",1,0x13,stderr);
    memset(auStack_1148,0,0x111c);
    builtin_strncpy(local_1144,"gocsdk-uhid-device",0x13);
    local_103e = 3;
    local_1044 = param_1;
    local_1040 = param_2;
    local_103c = param_3;
    local_1038 = param_4;
    local_1030 = (uint)param_5;
    iVar1 = FUN_00101cf8(DAT_0046d2b4,auStack_1148);
    if (iVar1 != 0) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"uhid_write ret=%d",iVar1);
      }
      close(DAT_0046d2b4);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
