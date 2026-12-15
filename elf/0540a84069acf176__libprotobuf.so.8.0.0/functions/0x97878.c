// 功能：实现 Next：处理相关业务逻辑；调用 google::protobuf::io::LimitingInputStream::Next，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Next
// 地址：0x97878
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::LimitingInputStream::Next(void const**, int*) */

int __thiscall
google::protobuf::io::LimitingInputStream::Next
          (LimitingInputStream *this,void **param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  if ((*(int *)(this + 0xc) < (int)(uint)(*(int *)(this + 8) == 0)) ||
     (iVar1 = (**(code **)(**(int **)(this + 4) + 8))(), iVar1 == 0)) {
    return 0;
  }
  uVar2 = *param_2;
  iVar3 = *(uint *)(this + 8) - uVar2;
  iVar4 = (*(int *)(this + 0xc) - ((int)uVar2 >> 0x1f)) - (uint)(*(uint *)(this + 8) < uVar2);
  *(int *)(this + 8) = iVar3;
  *(int *)(this + 0xc) = iVar4;
  if (iVar4 < 0) {
    *param_2 = iVar3 + uVar2;
  }
  return iVar1;
}
