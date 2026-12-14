// 功能：实现 GetLocation：查询、读取或获取所需数据；调用 google::protobuf::TextFormat::ParseInfoTree::GetLocation、CheckFieldIndex，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GetLocation
// 地址：0x8a3fc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::ParseInfoTree::GetLocation(google::protobuf::FieldDescriptor
   const*, int) const */

FieldDescriptor *
google::protobuf::TextFormat::ParseInfoTree::GetLocation(FieldDescriptor *param_1,int param_2)

{
  undefined4 uVar1;
  FieldDescriptor *in_r2;
  uint in_r3;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;

  CheckFieldIndex(in_r2,in_r3);
  if (in_r3 == 0xffffffff) {
    in_r3 = 0;
  }
  if (*(int *)(param_2 + 8) != 0) {
    iVar2 = param_2 + 4;
    iVar3 = *(int *)(param_2 + 8);
    do {
      if (*(FieldDescriptor **)(iVar3 + 0x10) < in_r2) {
        iVar4 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar4 = *(int *)(iVar3 + 8);
        iVar2 = iVar3;
      }
      iVar3 = iVar4;
    } while (iVar4 != 0);
    if (((param_2 + 4 != iVar2) && (*(FieldDescriptor **)(iVar2 + 0x10) <= in_r2)) &&
       (in_r3 < (uint)(*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x14) >> 3))) {
      puVar5 = (undefined4 *)(*(int *)(iVar2 + 0x14) + in_r3 * 8);
      uVar1 = puVar5[1];
      *(undefined4 *)param_1 = *puVar5;
      *(undefined4 *)(param_1 + 4) = uVar1;
      return param_1;
    }
  }
  *(undefined4 *)param_1 = 0xffffffff;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  return param_1;
}
