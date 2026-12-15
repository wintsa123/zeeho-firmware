// 功能：实现 BTSrv_GattregGattUuid：处理相关业务逻辑；调用 block、is_log_enable、get_log_level、__android_log_print、uuid_to_str，使用字符串 "goc-ipc"，根据条件分支处理。
// 名称：BTSrv_GattregGattUuid
// 地址：0x1f220
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f246) */

void BTSrv_GattregGattUuid(undefined4 param_1,uchar *param_2,undefined4 param_3)

{
  int iVar1;
  char acStack_78 [92];
  int iStack_1c;

  iStack_1c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s uuid len = %d","BleGattMgr_regGattUuid",param_3);
  }
  acStack_78[0] = '\0';
  acStack_78[1] = '\0';
  acStack_78[2] = '\0';
  acStack_78[3] = '\0';
  acStack_78[4] = '\0';
  acStack_78[5] = '\0';
  acStack_78[6] = '\0';
  acStack_78[7] = '\0';
  acStack_78[8] = '\0';
  acStack_78[9] = '\0';
  acStack_78[10] = '\0';
  acStack_78[0xb] = '\0';
  acStack_78[0xc] = '\0';
  acStack_78[0xd] = '\0';
  acStack_78[0xe] = '\0';
  acStack_78[0xf] = '\0';
  acStack_78[0x10] = '\0';
  acStack_78[0x11] = '\0';
  acStack_78[0x12] = '\0';
  acStack_78[0x13] = '\0';
  acStack_78[0x14] = '\0';
  acStack_78[0x15] = '\0';
  acStack_78[0x16] = '\0';
  acStack_78[0x17] = '\0';
  acStack_78[0x18] = '\0';
  acStack_78[0x19] = '\0';
  acStack_78[0x1a] = '\0';
  acStack_78[0x1b] = '\0';
  acStack_78[0x1c] = '\0';
  acStack_78[0x1d] = '\0';
  acStack_78[0x1e] = '\0';
  acStack_78[0x1f] = '\0';
  acStack_78[0x20] = '\0';
  acStack_78[0x21] = '\0';
  acStack_78[0x22] = '\0';
  acStack_78[0x23] = '\0';
  acStack_78[0x24] = '\0';
  acStack_78[0x25] = '\0';
  acStack_78[0x26] = '\0';
  acStack_78[0x27] = '\0';
  acStack_78[0x28] = '\0';
  acStack_78[0x29] = '\0';
  acStack_78[0x2a] = '\0';
  acStack_78[0x2b] = '\0';
  acStack_78[0x2c] = '\0';
  acStack_78[0x2d] = '\0';
  acStack_78[0x2e] = '\0';
  acStack_78[0x2f] = '\0';
  acStack_78[0x30] = '\0';
  acStack_78[0x31] = '\0';
  acStack_78[0x32] = '\0';
  acStack_78[0x33] = '\0';
  acStack_78[0x34] = '\0';
  acStack_78[0x35] = '\0';
  acStack_78[0x36] = '\0';
  acStack_78[0x37] = '\0';
  acStack_78[0x38] = '\0';
  acStack_78[0x39] = '\0';
  acStack_78[0x3a] = '\0';
  acStack_78[0x3b] = '\0';
  acStack_78[0x3c] = '\0';
  acStack_78[0x3d] = '\0';
  acStack_78[0x3e] = '\0';
  acStack_78[0x3f] = '\0';
  acStack_78[0x40] = '\0';
  acStack_78[0x41] = '\0';
  acStack_78[0x42] = '\0';
  acStack_78[0x43] = '\0';
  acStack_78[0x44] = '\0';
  acStack_78[0x45] = '\0';
  acStack_78[0x46] = '\0';
  acStack_78[0x47] = '\0';
  acStack_78[0x48] = '\0';
  acStack_78[0x49] = '\0';
  acStack_78[0x4a] = '\0';
  acStack_78[0x4b] = '\0';
  acStack_78[0x4c] = '\0';
  acStack_78[0x4d] = '\0';
  acStack_78[0x4e] = '\0';
  acStack_78[0x4f] = '\0';
  acStack_78[0x50] = '\0';
  acStack_78[0x51] = '\0';
  acStack_78[0x52] = '\0';
  acStack_78[0x53] = '\0';
  acStack_78[0x54] = '\0';
  acStack_78[0x55] = '\0';
  acStack_78[0x56] = '\0';
  acStack_78[0x57] = '\0';
  acStack_78[0x58] = '\0';
  acStack_78[0x59] = '\0';
  uuid_to_str(param_2,acStack_78);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","uuid:%s",acStack_78);
  }
  snprintf(acStack_78 + 0x28,0x32,"%d,%s%d",0,acStack_78,param_1);
  cmd_write((BTAddr_ *)0x0,"LC",acStack_78 + 0x28);
  if (iStack_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
