// 功能：通过过程链接表转发对 QHash::insert 的调用。
// 名称：insert
// 地址：0x2f514
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QHash<AudioControl::AudioTag,QString>::insert
          (QHash<AudioControl::AudioTag,QString> *this,AudioTag *param_1,QString *param_2)

{
  insert(this,param_1,param_2);
  return;
}
