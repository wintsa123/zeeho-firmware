// 功能：实现 do_out：处理相关业务逻辑；调用 FUN_41cb62cc、FUN_41cb69d4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：do_out
// 地址：0x41cb6a64
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf16_base<wchar_t>::do_out(__mbstate_t&, wchar_t const*, wchar_t const*, wchar_t
   const*&, char*, char*, char*&) const */

undefined4 __thiscall
std::__codecvt_utf16_base<wchar_t>::do_out
          (__codecvt_utf16_base<wchar_t> *this,__mbstate_t *param_1,wchar_t *param_2,
          wchar_t *param_3,wchar_t **param_4,char *param_5,char *param_6,char **param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *local_28;
  char *pcStack_24;
  wchar_t *local_20;
  wchar_t *local_1c;

  uVar3 = *(undefined4 *)(this + 0x10);
  uVar2 = *(undefined4 *)(this + 0xc);
  local_28 = param_5;
  pcStack_24 = param_6;
  local_20 = param_2;
  local_1c = param_3;
  iVar1 = FUN_41cb62cc(&local_28,uVar3);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_41cb69d4(&local_20,&local_28,uVar2,uVar3);
  }
  *param_4 = local_20;
  *param_7 = local_28;
  return uVar2;
}
