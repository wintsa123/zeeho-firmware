// 功能：内部函数：作为内部辅助例程执行数据处理；调用 access、mkdir、__stack_chk_fail，使用字符串 "/tmp/sp/media/flash/nvm/"，并访问全局量 DAT_000bbc0c，根据条件分支处理。
// 名称：FUN_0001fd18
// 地址：0x1fd18
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0001fd18(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  pcVar2 = &DAT_000bbc0c;
  if (DAT_000bbc0c == '\0') {
    iVar3 = access("/tmp/sp/media/flash/nvm/",0);
    if (iVar3 == 0) {
      pcVar2 = "/tmp/sp/media/flash/nvm/";
    }
    else {
      mkdir("/tmp/sp/media/flash/nvm/",0x1ff);
      pcVar2 = "/tmp/sp/media/flash/nvm/";
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar2);
  }
  return;
}
