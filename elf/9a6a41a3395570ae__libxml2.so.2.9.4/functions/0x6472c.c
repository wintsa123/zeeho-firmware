// 功能：实现 xmlShellCat：处理相关业务逻辑；调用 fwrite、htmlDocDump、htmlNodeDumpFile、xmlDocDump、xmlElemDump，使用字符串 "NULL "，根据条件分支处理，读写参数对象字段。
// 名称：xmlShellCat
// 地址：0x6472c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlShellCat(int param_1,undefined4 param_2,int param_3)

{
  if (param_1 == 0) {
    return 0;
  }
  if (param_3 == 0) {
    fwrite("NULL\n",1,5,*(FILE **)(param_1 + 0x14));
  }
  else {
    if (*(int *)(*(int *)(param_1 + 4) + 4) == 0xd) {
      if (*(int *)(param_3 + 4) == 0xd) {
        htmlDocDump(*(undefined4 *)(param_1 + 0x14),param_3);
      }
      else {
        htmlNodeDumpFile(*(undefined4 *)(param_1 + 0x14));
      }
    }
    else if (*(int *)(param_3 + 4) == 9) {
      xmlDocDump(*(undefined4 *)(param_1 + 0x14),param_3);
    }
    else {
      xmlElemDump(*(undefined4 *)(param_1 + 0x14));
    }
    fputc(10,*(FILE **)(param_1 + 0x14));
  }
  return 0;
}
