// 功能：写入 start_gocsdk_sh。
// 名称：write_start_gocsdk_sh
// 地址：0x19f48
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* write_start_gocsdk_sh() */

void write_start_gocsdk_sh(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = access("/media/flash/nvm/start_gocsdk.sh",0);
  if (iVar2 != 0) {
    create_start_gocsdk_sh();
  }
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    uVar3 = get_file_size("/media/flash/nvm/start_gocsdk.sh");
    __android_log_print(4,"goc-ipc","start_gocsdk.sh size:%d",uVar3);
  }
  iVar2 = get_file_size("/media/flash/nvm/start_gocsdk.sh");
  if (iVar2 == 0x7f) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    create_start_gocsdk_sh();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
