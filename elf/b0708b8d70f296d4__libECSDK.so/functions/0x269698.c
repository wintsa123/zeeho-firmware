// 功能：实现 do_out：处理相关业务逻辑；调用 FUN_002695d8、FUN_00269608，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：do_out
// 地址：0x269698
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_base<char16_t>::do_out(__mbstate_t&, char16_t const*, char16_t const*,
   char16_t const*&, char*, char*, char*&) const */

undefined4 __thiscall
std::__codecvt_utf8_base<char16_t>::do_out
          (__codecvt_utf8_base<char16_t> *this,__mbstate_t *param_1,wchar16 *param_2,
          wchar16 *param_3,wchar16 **param_4,char *param_5,char *param_6,char **param_7)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  wchar16 *local_28;
  wchar16 *local_24;
  char *local_20;
  char *local_1c;

  uVar3 = *(uint *)(this + 8);
  if (0xfffe < uVar3) {
    uVar3 = 0xffff;
  }
  local_20 = param_5;
  local_1c = param_6;
  local_28 = param_2;
  local_24 = param_3;
  if ((*(int *)(this + 0xc) << 0x1e < 0) && (iVar2 = FUN_002695d8(&local_20), iVar2 == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_00269608(&local_28,&local_20,uVar3,1);
  }
  *param_4 = local_28;
  *param_7 = local_20;
  return uVar1;
}
