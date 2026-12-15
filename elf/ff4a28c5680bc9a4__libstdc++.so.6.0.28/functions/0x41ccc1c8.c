// 功能：实现 _S_create：初始化、分配或创建对象并建立所需关联；调用 std::string::_Rep::_S_create、__throw_length_error、operator_new、__throw_bad_alloc，使用字符串 "basic_string::_S_create"，根据条件分支处理，读写参数对象字段。
// 名称：_S_create
// 地址：0x41ccc1c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::_Rep::_S_create(unsigned int, unsigned int, std::allocator<char> const&) */

void std::string::_Rep::_S_create(uint param_1,uint param_2,allocator *param_3)

{
  uint uVar1;
  void *pvVar2;
  bool bVar3;
  bool bVar4;

  if (0x3ffffffc < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::_S_create");
  }
  if (param_2 < param_1) {
    if (param_1 < param_2 << 1) {
      param_1 = param_2 << 1;
    }
    uVar1 = param_1 + 0x1d;
    bVar4 = 0xfff < uVar1;
    bVar3 = uVar1 == 0x1000;
    if (0x1000 < uVar1) {
      bVar4 = param_2 <= param_1;
      bVar3 = param_1 == param_2;
    }
    if (bVar4 && !bVar3) {
      uVar1 = (param_1 + 0x1000) - (uVar1 & 0xfff);
      if (0x3ffffffb < uVar1) {
        uVar1 = 0x3ffffffc;
      }
      pvVar2 = operator_new(uVar1 + 0xd);
      *(uint *)((int)pvVar2 + 4) = uVar1;
      *(undefined4 *)((int)pvVar2 + 8) = 0;
      return;
    }
    uVar1 = param_1 + 0xd;
    if ((int)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
  }
  else {
    uVar1 = param_1 + 0xd;
  }
  pvVar2 = operator_new(uVar1);
  *(uint *)((int)pvVar2 + 4) = param_1;
  *(undefined4 *)((int)pvVar2 + 8) = 0;
  return;
}
