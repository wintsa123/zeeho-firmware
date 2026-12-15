// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "gocgap"，并访问全局量 DAT_0047db10，根据条件分支处理。
// 名称：FUN_001334f4
// 地址：0x1334f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001334f4(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"gocgap","pair timeout will reset is_pair_pending");
  }
  DAT_0047db10 = 0;
  bVar3 = iVar1 != __stack_chk_guard;
  *(undefined1 *)(gapAppInstData + 0x11a) = 0;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
