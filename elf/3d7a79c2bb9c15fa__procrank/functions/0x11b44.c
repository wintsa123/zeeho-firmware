// 功能：向文件流写入格式化内容（fprintf）。
// 名称：FUN_00011b44
// 地址：0x11b44
// 组件：procrank
// 反编译器：Ghidra 12.2

void FUN_00011b44(char *param_1)

{
  fprintf(stderr,
          "Usage: %s [ -W ] [ -v | -r | -p | -u | -s | -h ]\n    -v  Sort by VSS.\n    -r  Sort by RSS.\n    -p  Sort by PSS.\n    -u  Sort by USS.\n    -s  Sort by swap.\n        (Default sort order is PSS.)\n    -R  Reverse sort order (default is descending).\n    -c  Only show cached (storage backed) pages\n    -C  Only show non-cached (ram/swap backed) pages\n    -k  Only show pages collapsed by KSM\n    -w  Display statistics for working set only.\n    -W  Reset working set of all processes.\n    -h  Display this help screen.\n"
          ,param_1);
  return;
}
