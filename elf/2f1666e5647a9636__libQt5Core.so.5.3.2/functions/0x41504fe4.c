// 功能：实现 freeTree：清理、释放相关资源或注销对象；调用 QMapDataBase::freeTree、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：freeTree
// 地址：0x41504fe4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMapDataBase::freeTree(QMapNodeBase*, int) */

void __thiscall QMapDataBase::freeTree(QMapDataBase *this,QMapNodeBase *param_1,int param_2)

{
  if (*(QMapNodeBase **)(param_1 + 4) != (QMapNodeBase *)0x0) {
    freeTree(this,*(QMapNodeBase **)(param_1 + 4),param_2);
  }
  if (*(QMapNodeBase **)(param_1 + 8) != (QMapNodeBase *)0x0) {
    freeTree(this,*(QMapNodeBase **)(param_1 + 8),param_2);
  }
  if (8 < param_2) {
    if (param_1 == (QMapNodeBase *)0x0) {
      return;
    }
    param_1 = *(QMapNodeBase **)(param_1 + -4);
  }
  free(param_1);
  return;
}
