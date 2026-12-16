// 功能：调用 printf 向标准输出写入格式化内容。
// 名称：FUN_000111c0
// 地址：0x111c0
// 组件：trietool-0.2
// 反编译器：Ghidra 12.2

void FUN_000111c0(char *param_1)

{
  printf("%s - double-array trie manipulator\n",param_1);
  printf("Usage: %s [OPTION]... TRIE CMD ARG ...\n",param_1);
  puts(
      "Options:\n  -p, --path DIR           set trie directory to DIR [default=.]\n  -h, --help               display this help and exit\n  -V, --version            output version information and exit\n\nCommands:\n  add  WORD DATA ...\n      Add WORD with DATA to trie\n  add-list [OPTION] LISTFILE\n      Add words and data listed in LISTFILE to trie\n      Options:\n          -e, --encoding ENC    specify character encoding of LISTFILE\n  delete WORD ...\n      Delete WORD from trie\n  delete-list [OPTION] LISTFILE\n      Delete words listed in LISTFILE from trie\n      Options:\n          -e, --encoding ENC    specify character encoding of LISTFILE\n  query WORD\n      Query WORD data from trie\n  list\n      List all words in trie"
      );
                    /* WARNING: Subroutine does not return */
  exit(1);
}
