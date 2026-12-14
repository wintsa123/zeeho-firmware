// 功能：实现 Skip：处理相关业务逻辑；调用 google::protobuf::io::LimitingInputStream::Skip、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Skip
// 地址：0x974d8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::LimitingInputStream::Skip(int) */

int __thiscall
google::protobuf::io::LimitingInputStream::Skip(LimitingInputStream *this,int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *(uint *)(this + 8);
  iVar3 = *(int *)(this + 0xc);
  iVar1 = param_1 >> 0x1f;
  if ((int)((iVar3 - iVar1) - (uint)(uVar2 < (uint)param_1)) < 0 ==
      (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)(uVar2 < (uint)param_1)))) {
    iVar3 = (**(code **)(**(int **)(this + 4) + 0x10))();
    if (iVar3 != 0) {
      uVar2 = *(uint *)(this + 8);
      *(uint *)(this + 8) = uVar2 - param_1;
      *(uint *)(this + 0xc) = (*(int *)(this + 0xc) - iVar1) - (uint)(uVar2 < (uint)param_1);
      return iVar3;
    }
  }
  else if (-1 < iVar3) {
    (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4),uVar2);
    *(undefined8 *)(this + 8) = 0;
    return 0;
  }
  return 0;
}
