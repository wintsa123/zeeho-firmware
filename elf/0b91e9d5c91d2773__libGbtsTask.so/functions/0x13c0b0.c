// 功能：实现 pbapQuenenDownStart：初始化、分配或创建对象并建立所需关联；调用 goc_queue_init、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，操作全局量 DAT_0047f029、DAT_0047f02c，根据条件分支处理。
// 名称：pbapQuenenDownStart
// 地址：0x13c0b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pbapQuenenDownStart(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (DAT_0047f029 == '\0') {
    DAT_0047f029 = '\x01';
    DAT_0047f02c = goc_queue_init(&DAT_0013c035);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,0x30e314,0x30e06c,DAT_0047f02c);
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,0x30e320,0x30e06c,DAT_0047f02c);
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
