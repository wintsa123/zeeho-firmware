// 功能：实现 Skip：处理相关业务逻辑；调用 google::protobuf::io::GzipInputStream::Skip，操作全局量 LAB_00094352，根据条件分支处理，包含循环遍历。
// 名称：Skip
// 地址：0x9431c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipInputStream::Skip(int) */

int __thiscall google::protobuf::io::GzipInputStream::Skip(GzipInputStream *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [4];
  int local_24 [2];

  iVar1 = (**(code **)(*(int *)this + 8))(this,auStack_28,local_24);
  if (iVar1 != 0) {
    do {
      if (param_1 <= local_24[0]) goto LAB_00094352;
      param_1 = param_1 - local_24[0];
      iVar2 = (**(code **)(*(int *)this + 8))(this,auStack_28,local_24);
    } while (iVar2 != 0);
    iVar1 = 0;
  }
LAB_00094352:
  if (param_1 < local_24[0]) {
    if (*(code **)(*(int *)this + 0xc) != BackUp + 1) {
      (**(code **)(*(int *)this + 0xc))(this);
      return iVar1;
    }
    *(int *)(this + 0x4c) = *(int *)(this + 0x4c) - (local_24[0] - param_1);
  }
  return iVar1;
}
