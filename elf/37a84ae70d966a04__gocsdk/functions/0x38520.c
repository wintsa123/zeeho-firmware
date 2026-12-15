// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、FUN_0001e62c、get_log_level、__android_log_print、CsrPmemFree，使用字符串 "play_callback start size=%d"，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_00038520
// 地址：0x38520
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00038520(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrPmemAlloc();
  iVar3 = FUN_0001e62c();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_00088cf8,"play_callback start size=%d",param_1);
  }
  do {
    if (DAT_000c0838 == 0) {
LAB_0003857a:
      CsrPmemFree(uVar2);
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(0);
      }
      return;
    }
    iVar3 = FUN_00038440(uVar2,param_1);
    if (DAT_000c0834 == 0) {
      iVar3 = FUN_0001e62c();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_00088cf8,"audio track is null,break;");
      }
      goto LAB_0003857a;
    }
    if (0 < iVar3) {
      audio_track_impl_write(DAT_000c0834,uVar2,iVar3,1);
    }
    usleep(4000);
  } while( true );
}
