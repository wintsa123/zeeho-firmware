// 功能：实现 append：设置、写入或发送数据；调用 QListData::append，操作全局量 LAB_414cfd0c，读写参数对象字段，返回处理结果。
// 名称：append
// 地址：0x414fcb2e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListData::append(QListData const&) */

void __thiscall QListData::append(QListData *this,QListData *param_1)

{
  (*(code *)&LAB_414cfd0c)(this,*(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8));
  return;
}
