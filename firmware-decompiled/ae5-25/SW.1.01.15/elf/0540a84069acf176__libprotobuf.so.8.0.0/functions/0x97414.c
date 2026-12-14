// 功能：实现 Next：处理相关业务逻辑；调用 google::protobuf::io::ConcatenatingInputStream::Next，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Next
// 地址：0x97414
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::ConcatenatingInputStream::Next(void const**, int*) */

int google::protobuf::io::ConcatenatingInputStream::Next(void **param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  longlong lVar4;

  if (0 < (int)param_1[2]) {
    puVar2 = param_1[1];
    do {
      iVar1 = (**(code **)(*(int *)*puVar2 + 8))((int *)*puVar2,param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
      lVar4 = (**(code **)(**(int **)param_1[1] + 0x14))();
      pvVar3 = param_1[2];
      puVar2 = (undefined4 *)((int)param_1[1] + 4);
      param_1[1] = puVar2;
      param_1[2] = (void *)((int)pvVar3 + -1);
      *(longlong *)(param_1 + 4) = lVar4 + *(longlong *)(param_1 + 4);
    } while (0 < (int)pvVar3 + -1);
  }
  return 0;
}
