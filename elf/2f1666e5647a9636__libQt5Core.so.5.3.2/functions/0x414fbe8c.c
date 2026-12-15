// 功能：实现 freeNode：清理、释放相关资源或注销对象；调用 QHashData::freeNode、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：freeNode
// 地址：0x414fbe8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHashData::freeNode(void*) */

void __thiscall QHashData::freeNode(QHashData *this,void *param_1)

{
  if ((int)((uint)(byte)this[0x20] << 0x1e) < 0) {
    if (param_1 == (void *)0x0) {
      return;
    }
    param_1 = *(void **)((int)param_1 + -4);
  }
  free(param_1);
  return;
}
