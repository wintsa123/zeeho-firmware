// 功能：实现 BackUp：处理相关业务逻辑；调用 google::protobuf::io::LimitingInputStream::BackUp、CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：BackUp
// 地址：0x978b8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::LimitingInputStream::BackUp(int) */

void google::protobuf::io::LimitingInputStream::BackUp(int param_1)

{
  int *piVar1;
  uint in_r1;
  uint uVar2;

  piVar1 = *(int **)(param_1 + 4);
  if (*(int *)(param_1 + 0xc) < 0) {
    (**(code **)(*piVar1 + 0xc))(piVar1,in_r1 - *(int *)(param_1 + 8));
    *(uint *)(param_1 + 8) = in_r1;
    *(int *)(param_1 + 0xc) = (int)in_r1 >> 0x1f;
    return;
  }
  (**(code **)(*piVar1 + 0xc))();
  uVar2 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar2 + in_r1;
  *(uint *)(param_1 + 0xc) =
       *(int *)(param_1 + 0xc) + ((int)in_r1 >> 0x1f) + (uint)CARRY4(uVar2,in_r1);
  return;
}
