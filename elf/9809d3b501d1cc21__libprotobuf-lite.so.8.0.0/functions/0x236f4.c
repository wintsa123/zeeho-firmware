// 功能：实现 Next：处理相关业务逻辑；调用 google::protobuf::io::StringOutputStream::Next、std::__cxx11::string::resize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Next
// 地址：0x236f4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::StringOutputStream::Next(void**, int*) */

undefined4 __thiscall
google::protobuf::io::StringOutputStream::Next(StringOutputStream *this,void **param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  piVar1 = *(int **)(this + 4);
  uVar4 = piVar1[1];
  if ((int *)*piVar1 == piVar1 + 2) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = piVar1[2];
  }
  if ((uVar2 <= uVar4) && (uVar2 = uVar4 * 2, (int)uVar2 < 0x10)) {
    uVar2 = 0x10;
  }
  std::__cxx11::string::resize((uint)piVar1,(char)uVar2);
  iVar3 = 0;
  if ((*(int **)(this + 4))[1] != 0) {
    iVar3 = **(int **)(this + 4);
  }
  *param_1 = (void *)(iVar3 + uVar4);
  *param_2 = *(int *)(*(int *)(this + 4) + 4) - uVar4;
  return 1;
}
