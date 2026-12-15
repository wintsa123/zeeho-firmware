// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41010a48、FUN_4100bef4、FUN_41012038，使用字符串 "<program name unknown>"，并访问全局量 DAT_4101654c，根据条件分支处理。
// 名称：FUN_41010cd8
// 地址：0x41010cd8
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41010cd8(int param_1,char *param_2,char *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 auStack_408 [1024];

  pcVar3 = (char *)*_dl_argv;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "<program name unknown>";
  }
  if (param_3 == (char *)0x0) {
    param_3 = "error while loading shared libraries";
  }
  if (*param_2 == '\0') {
    puVar4 = &DAT_4101654c;
  }
  else {
    puVar4 = &DAT_41017d04;
  }
  if (param_1 == 0) {
    puVar2 = &DAT_4101654c;
    puVar1 = &DAT_4101654c;
  }
  else {
    puVar1 = (undefined1 *)FUN_41010a48(param_1,auStack_408,0x400);
    puVar2 = &DAT_41017d04;
  }
  FUN_4100bef4(2,"%s: %s: %s%s%s%s%s\n",pcVar3,param_3,param_2,puVar4,param_4,puVar2,puVar1);
                    /* WARNING: Subroutine does not return */
  FUN_41012038(0x7f);
}
