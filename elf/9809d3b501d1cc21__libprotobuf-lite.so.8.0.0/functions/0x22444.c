// 功能：实现 Skip：处理相关业务逻辑；调用 google::protobuf::io::CodedInputStream::Skip，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Skip
// 地址：0x22444
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::Skip(int) */

undefined4 __thiscall
google::protobuf::io::CodedInputStream::Skip(CodedInputStream *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (param_1 < 0) {
    return 0;
  }
  iVar1 = *(int *)(this + 8) - *(int *)(this + 4);
  if (iVar1 < param_1) {
    if (*(int *)(this + 0x20) < 1) {
      iVar1 = param_1 - iVar1;
      *(undefined4 *)(this + 4) = 0;
      *(undefined4 *)(this + 8) = 0;
      iVar3 = *(int *)(this + 0x24);
      if (*(int *)(this + 0x1c) <= *(int *)(this + 0x24)) {
        iVar3 = *(int *)(this + 0x1c);
      }
      iVar4 = iVar3 - *(int *)(this + 0xc);
      if (iVar1 <= iVar4) {
        *(int *)(this + 0xc) = *(int *)(this + 0xc) + iVar1;
                    /* WARNING: Could not recover jumptable at 0x0002248c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (**(code **)(**(int **)this + 0x10))();
        return uVar2;
      }
      if (0 < iVar4) {
        *(int *)(this + 0xc) = iVar3;
        (**(code **)(**(int **)this + 0x10))(*(int **)this,iVar4);
        return 0;
      }
    }
    else {
      *(int *)(this + 4) = *(int *)(this + 8);
    }
    uVar2 = 0;
  }
  else {
    *(int *)(this + 4) = param_1 + *(int *)(this + 4);
    uVar2 = 1;
  }
  return uVar2;
}
