// 功能：输出统一 diff 块头："@@ -old,oldlen +new,newlen @@\n"，按段长度是否为 0 决定是否省略。
// 名称：FUN_000a8c22
// 地址：0xa8c22
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000a8c22(uint *param_1,ostream *param_2)

{
  ostream *poVar1;

  std::operator<<(param_2,"@@ ");
  if (param_1[3] != 0) {
    poVar1 = std::operator<<(param_2,"-");
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,*param_1);
    poVar1 = std::operator<<(poVar1,",");
    std::ostream::operator<<(poVar1,param_1[4] + param_1[3]);
  }
  if ((param_1[3] != 0) && (param_1[2] != 0)) {
    std::operator<<(param_2," ");
  }
  if (param_1[2] != 0) {
    poVar1 = std::operator<<(param_2,"+");
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1[1]);
    poVar1 = std::operator<<(poVar1,",");
    std::ostream::operator<<(poVar1,param_1[4] + param_1[2]);
  }
  std::operator<<(param_2," @@\n");
  return;
}
