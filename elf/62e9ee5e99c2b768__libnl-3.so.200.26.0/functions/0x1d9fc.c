// 功能：实现 nl_object_get：查询、读取或获取所需数据；调用 __errno_location、fprintf，使用字符串 "DBG<4>%20s:%-4u %s: New reference to object %…"，根据条件分支处理，读写参数对象字段。
// 名称：nl_object_get
// 地址：0x1d9fc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_object_get(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_1;
  *param_1 = iVar2 + 1;
  if (nl_debug < 4) {
    return;
  }
  piVar1 = __errno_location();
  iVar3 = *piVar1;
  fprintf(stderr,"DBG<4>%20s:%-4u %s: New reference to object %p, total %d\n","lib/object.c",0xd0,
          "nl_object_get",param_1,iVar2 + 1);
  *piVar1 = iVar3;
  return;
}
