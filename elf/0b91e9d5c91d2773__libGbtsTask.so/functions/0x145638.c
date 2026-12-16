// 功能：实现 spp_fifo_destroy：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemFree、__stack_chk_fail，使用字符串 "spp%d disconnect destory fifo buffer"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：spp_fifo_destroy
// 地址：0x145638
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_fifo_destroy(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"spp%d disconnect destory fifo buffer",param_1);
  }
  if (*(int *)(&DAT_0047f17c + param_1 * 4) != 0) {
    CsrPmemFree();
    *(undefined4 *)(&DAT_0047f17c + param_1 * 4) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
