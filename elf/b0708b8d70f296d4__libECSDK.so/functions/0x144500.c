// 功能：Util：读取 FileName。
// 名称：getFileName
// 地址：0x144500
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Util::getFileName(std::__cxx11::string const&) */

string * CarbitECSDK::Util::getFileName(string *param_1)

{
  int iVar1;
  uint uVar2;
  string *in_r1;
  uint uVar3;

  iVar1 = std::__cxx11::string::find_last_of(in_r1,"\\",0xffffffff,1);
  if ((iVar1 == -1) &&
     (iVar1 = std::__cxx11::string::find_last_of(in_r1,"/",0xffffffff,1), iVar1 == -1)) {
    *(string **)param_1 = param_1 + 8;
    FUN_00142554(param_1,*(int *)in_r1,*(int *)(in_r1 + 4) + *(int *)in_r1);
    return param_1;
  }
  uVar2 = iVar1 + 1;
  if (*(uint *)(in_r1 + 4) < uVar2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",uVar2
              );
  }
  *(string **)param_1 = param_1 + 8;
  uVar3 = *(uint *)(in_r1 + 4);
  if (uVar3 < uVar2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::basic_string"
               ,uVar2,uVar3);
  }
  FUN_00142554(param_1,*(int *)in_r1 + uVar2,uVar3 + *(int *)in_r1);
  return param_1;
}
