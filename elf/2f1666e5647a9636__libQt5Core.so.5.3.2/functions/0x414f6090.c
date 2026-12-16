// 功能：实现 operator==：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，根据条件分支处理，读写参数对象字段。
// 名称：operator==
// 地址：0x414f6090
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDateTimeParser::SectionNode const&, QDateTimeParser::SectionNode
   const&) */

bool operator==(SectionNode *param_1,SectionNode *param_2)

{
  if ((*(int *)param_1 == *(int *)param_2) && (*(int *)(param_1 + 4) == *(int *)(param_2 + 4))) {
    return *(int *)(param_1 + 8) == *(int *)(param_2 + 8);
  }
  return false;
}
