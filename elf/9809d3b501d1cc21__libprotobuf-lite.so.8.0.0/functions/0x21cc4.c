// 功能：实现 ReadPackedEnumNoInline：构造异常对象并抛出异常；调用 google::protobuf::internal::WireFormatLite::ReadPackedEnumNoInline、io::CodedInputStream::ReadVarint32Fallback、io::CodedInputStream::PushLimit、io::CodedInputStream::BytesUntilLimit、io::CodedInputStream::PopLimit，根据条件分…
// 名称：ReadPackedEnumNoInline
// 地址：0x21cc4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormatLite::ReadPackedEnumNoInline(google::protobuf::io::CodedInputStream*,
   bool (*)(int), google::protobuf::RepeatedField<int>*) */

undefined4
google::protobuf::internal::WireFormatLite::ReadPackedEnumNoInline
          (CodedInputStream *param_1,_func_bool_int *param_2,RepeatedField *param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  void *__dest;
  byte *pbVar7;
  int iVar8;
  void *__src;
  uint local_30;
  uint local_2c [2];

  pbVar7 = *(byte **)(param_1 + 4);
  if ((pbVar7 < *(byte **)(param_1 + 8)) && (bVar1 = *pbVar7, -1 < (int)((uint)bVar1 << 0x18))) {
    *(byte **)(param_1 + 4) = pbVar7 + 1;
    local_30 = (uint)bVar1;
  }
  else {
    iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_30);
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar3 = io::CodedInputStream::PushLimit(param_1,local_30);
  do {
    do {
      iVar4 = io::CodedInputStream::BytesUntilLimit(param_1);
      if (iVar4 < 1) {
        io::CodedInputStream::PopLimit(param_1,iVar3);
        return 1;
      }
      pbVar7 = *(byte **)(param_1 + 4);
      if ((pbVar7 < *(byte **)(param_1 + 8)) && (uVar5 = (uint)*pbVar7, -1 < (int)(uVar5 << 0x18)))
      {
        *(byte **)(param_1 + 4) = pbVar7 + 1;
      }
      else {
        iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_2c);
        if (iVar4 == 0) {
          return 0;
        }
        uVar5 = local_2c[0];
      }
      bVar2 = (*param_2)(uVar5);
    } while (!bVar2);
    iVar4 = *(int *)(param_3 + 4);
    if (iVar4 == *(int *)(param_3 + 8)) {
      __src = *(void **)param_3;
      iVar8 = iVar4 * 2;
      if (iVar4 * 2 < iVar4 + 1) {
        iVar8 = iVar4 + 1;
      }
      if (iVar8 < 5) {
        *(undefined4 *)(param_3 + 8) = 4;
        uVar6 = 0x10;
      }
      else {
        *(int *)(param_3 + 8) = iVar8;
        if (0x1ffffffe < iVar8) {
                    /* WARNING: Subroutine does not return */
          __cxa_throw_bad_array_new_length();
        }
        uVar6 = iVar8 << 2;
      }
      __dest = operator_new__(uVar6);
      *(void **)param_3 = __dest;
      if (__src != (void *)0x0) {
        memcpy(__dest,__src,*(int *)(param_3 + 4) << 2);
        operator_delete__(__src);
        __dest = *(void **)param_3;
      }
      iVar4 = *(int *)(param_3 + 4);
    }
    else {
      __dest = *(void **)param_3;
    }
    *(int *)(param_3 + 4) = iVar4 + 1;
    *(uint *)((int)__dest + iVar4 * 4) = uVar5;
  } while( true );
}
