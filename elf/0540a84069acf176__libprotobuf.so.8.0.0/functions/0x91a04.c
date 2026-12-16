// 功能：实现 DeepCopy：复制、移动或整理数据；调用 google::protobuf::UnknownField::DeepCopy、operator_new、UnknownFieldSet::UnknownFieldSet、UnknownFieldSet::MergeFrom、std::__throw_logic_error，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_00091a5e，根据条件分支处理。
// 名称：DeepCopy
// 地址：0x91a04
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnknownField::DeepCopy() */

void __thiscall google::protobuf::UnknownField::DeepCopy(UnknownField *this)

{
  UnknownFieldSet *this_00;
  uint *puVar1;
  undefined4 *puVar2;
  uint *__dest;
  uint __n;
  undefined1 *__src;
  uint local_1c [2];

  if ((byte)this[3] >> 5 != 3) {
    if ((byte)this[3] >> 5 == 4) {
      this_00 = operator_new(4);
      UnknownFieldSet::UnknownFieldSet(this_00);
      UnknownFieldSet::MergeFrom(this_00,*(UnknownFieldSet **)(this + 8));
      *(UnknownFieldSet **)(this + 8) = this_00;
    }
    return;
  }
  puVar1 = operator_new(0x18);
  puVar2 = *(undefined4 **)(this + 8);
  __dest = puVar1 + 2;
  *puVar1 = (uint)__dest;
  __src = (undefined1 *)*puVar2;
  __n = puVar2[1];
  if (__src == (undefined1 *)0x0 && __n != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_1c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(undefined1 *)(puVar1 + 2) = *__src;
      goto LAB_00091a5e;
    }
    if (__n == 0) goto LAB_00091a5e;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(puVar1,(uint)local_1c);
    *puVar1 = (uint)__dest;
    puVar1[2] = local_1c[0];
  }
  memcpy(__dest,__src,__n);
  __dest = (uint *)*puVar1;
LAB_00091a5e:
  puVar1[1] = local_1c[0];
  *(undefined1 *)((int)__dest + local_1c[0]) = 0;
  *(uint **)(this + 8) = puVar1;
  return;
}
