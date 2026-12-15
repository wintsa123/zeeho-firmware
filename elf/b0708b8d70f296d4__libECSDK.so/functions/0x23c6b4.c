// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 std::__cxx11::string::compare、__throw_out_of_range_fmt、__pos、size、memcmp，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：compare
// 地址：0x23c6b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::compare(unsigned int, unsigned int, std::__cxx11::string const&, unsigned
   int, unsigned int) const */

int __thiscall
std::__cxx11::string::compare
          (string *this,uint param_1,uint param_2,string *param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = *(uint *)(this + 4);
  if (uVar2 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::compare",
               param_1,uVar2);
  }
  uVar4 = *(uint *)(param_3 + 4);
  if (uVar4 < param_4) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::compare",
               param_4,uVar4);
  }
  uVar3 = uVar2 - param_1;
  if (param_2 <= uVar2 - param_1) {
    uVar3 = param_2;
  }
  uVar2 = uVar4 - param_4;
  if (param_5 <= uVar4 - param_4) {
    uVar2 = param_5;
  }
  uVar4 = uVar2;
  if (uVar3 <= uVar2) {
    uVar4 = uVar3;
  }
  if (uVar4 == 0) {
    iVar1 = uVar3 - uVar2;
  }
  else {
    iVar1 = memcmp((void *)(*(int *)this + param_1),(void *)(param_4 + *(int *)param_3),uVar4);
    if (iVar1 == 0) {
      iVar1 = uVar3 - uVar2;
    }
  }
  return iVar1;
}
