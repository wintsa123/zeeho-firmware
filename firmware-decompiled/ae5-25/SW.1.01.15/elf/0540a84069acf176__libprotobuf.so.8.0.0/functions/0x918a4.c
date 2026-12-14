// 功能：实现 AddField：设置、写入或发送数据；调用 google::protobuf::UnknownFieldSet::AddField、operator_new、_M_realloc_insert<google::protobuf::UnknownField_const&>、UnknownFieldSet、MergeFrom，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_000918e0，根据条件分支处理。
// 名称：AddField
// 地址：0x918a4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnknownFieldSet::AddField(google::protobuf::UnknownField const&) */

void google::protobuf::UnknownFieldSet::AddField(UnknownField *param_1)

{
  byte bVar1;
  UnknownFieldSet *this;
  uint *puVar2;
  undefined4 *in_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint *__dest;
  undefined4 *puVar7;
  vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>> *pvVar8;
  uint __n;
  undefined1 *__src;
  uint auStack_1c [2];

  pvVar8 = *(vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>>
             **)param_1;
  if (pvVar8 == (vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>>
                 *)0x0) {
    pvVar8 = operator_new(0xc);
    *(vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>> **)
     param_1 = pvVar8;
    *(undefined4 *)pvVar8 = 0;
    *(undefined4 *)(pvVar8 + 4) = 0;
    *(undefined4 *)(pvVar8 + 8) = 0;
    puVar7 = (undefined4 *)0x0;
LAB_000918e0:
    std::vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>>::
    _M_realloc_insert<google::protobuf::UnknownField_const&>(pvVar8,puVar7);
    puVar7 = (undefined4 *)(*(int *)(*(int *)param_1 + 4) + -0x10);
  }
  else {
    puVar7 = *(undefined4 **)(pvVar8 + 4);
    if (puVar7 == *(undefined4 **)(pvVar8 + 8)) goto LAB_000918e0;
    uVar3 = in_r1[1];
    uVar4 = in_r1[2];
    uVar6 = in_r1[3];
    *puVar7 = *in_r1;
    puVar7[1] = uVar3;
    puVar7[2] = uVar4;
    puVar7[3] = uVar6;
    *(undefined4 **)(pvVar8 + 4) = puVar7 + 4;
  }
  bVar1 = *(byte *)((int)puVar7 + 3) >> 5;
  if (bVar1 != 3) {
    if (bVar1 == 4) {
      this = operator_new(4);
      UnknownFieldSet(this);
      MergeFrom(this,(UnknownFieldSet *)puVar7[2]);
      puVar7[2] = this;
    }
    return;
  }
  puVar2 = operator_new(0x18);
  puVar5 = (undefined4 *)puVar7[2];
  __dest = puVar2 + 2;
  *puVar2 = (uint)__dest;
  __src = (undefined1 *)*puVar5;
  __n = puVar5[1];
  if (__src == (undefined1 *)0x0 && __n != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  auStack_1c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(undefined1 *)(puVar2 + 2) = *__src;
      goto LAB_00091a5e;
    }
    if (__n == 0) goto LAB_00091a5e;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(puVar2,(uint)auStack_1c);
    *puVar2 = (uint)__dest;
    puVar2[2] = auStack_1c[0];
  }
  memcpy(__dest,__src,__n);
  __dest = (uint *)*puVar2;
LAB_00091a5e:
  puVar2[1] = auStack_1c[0];
  *(undefined1 *)((int)__dest + auStack_1c[0]) = 0;
  puVar7[2] = puVar2;
  return;
}
