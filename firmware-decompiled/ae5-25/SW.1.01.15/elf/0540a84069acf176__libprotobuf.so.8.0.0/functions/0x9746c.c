// 功能：实现 Skip：处理相关业务逻辑；调用 google::protobuf::io::ConcatenatingInputStream::Skip，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Skip
// 地址：0x9746c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::ConcatenatingInputStream::Skip(int) */

int google::protobuf::io::ConcatenatingInputStream::Skip(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int in_r1;
  longlong lVar4;

  if (0 < *(int *)(param_1 + 8)) {
    puVar1 = *(undefined4 **)(param_1 + 4);
    do {
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x14))();
      iVar3 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 4) + 0x10))
                        ((int *)**(undefined4 **)(param_1 + 4),in_r1);
      if (iVar3 != 0) {
        return iVar3;
      }
      lVar4 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 4) + 0x14))();
      iVar3 = *(int *)(param_1 + 8) + -1;
      *(int *)(param_1 + 8) = iVar3;
      in_r1 = (iVar2 + in_r1) - (int)lVar4;
      puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 4);
      *(longlong *)(param_1 + 0x10) = lVar4 + *(longlong *)(param_1 + 0x10);
      *(undefined4 **)(param_1 + 4) = puVar1;
    } while (0 < iVar3);
  }
  return 0;
}
