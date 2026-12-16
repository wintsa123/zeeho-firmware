// 功能：实现 nis_freetags：处理相关业务逻辑；调用 free，根据条件分支处理，包含循环遍历。
// 名称：nis_freetags
// 地址：0x17a70
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void nis_freetags(nis_tag *__tags,int __numtags)

{
  char **ppcVar1;
  nis_tag *pnVar2;

  if (0 < __numtags) {
    pnVar2 = __tags;
    do {
      ppcVar1 = &pnVar2->tag_val;
      pnVar2 = pnVar2 + 1;
      free(*ppcVar1);
    } while (pnVar2 != __tags + __numtags);
  }
  free(__tags);
  return;
}
