// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41012620、_dl_signal_error，使用字符串 "unexpected reloc type 0x"，读写参数对象字段。
// 名称：FUN_410086b0
// 地址：0x410086b0
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_410086b0(int param_1,uint param_2,int param_3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [32];

  pcVar3 = (char *)FUN_41012620(auStack_28,"unexpected reloc type 0x" + param_3 * 0x20);
  uVar4 = *(undefined4 *)(param_1 + 4);
  cVar2 = "0123456789abcdef"[(param_2 & 0xff) >> 4];
  cVar1 = "0123456789abcdef"[param_2 & 0xf];
  pcVar3[2] = '\0';
  *pcVar3 = cVar2;
  pcVar3[1] = cVar1;
                    /* WARNING: Subroutine does not return */
  _dl_signal_error(0,uVar4,0,auStack_28);
}
