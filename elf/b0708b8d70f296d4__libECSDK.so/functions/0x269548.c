// 功能：实现 do_out：处理相关业务逻辑；调用 FUN_00269504，操作全局量 LAB_002695d2、LAB_002695c4，根据条件分支处理，包含循环遍历。
// 名称：do_out
// 地址：0x269548
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf16_base<char16_t>::do_out(__mbstate_t&, char16_t const*, char16_t const*,
   char16_t const*&, char*, char*, char*&) const */

undefined4 __thiscall
std::__codecvt_utf16_base<char16_t>::do_out
          (__codecvt_utf16_base<char16_t> *this,__mbstate_t *param_1,wchar16 *param_2,
          wchar16 *param_3,wchar16 **param_4,char *param_5,char *param_6,char **param_7)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  ushort *local_20;
  char *local_1c;

  uVar5 = *(uint *)(this + 0xc);
  uVar6 = *(uint *)(this + 8);
  local_20 = (ushort *)param_5;
  local_1c = param_6;
  iVar2 = FUN_00269504(&local_20,uVar5);
  if (iVar2 != 0) {
    if (param_2 == param_3) {
LAB_002695d2:
      uVar4 = 0;
      goto LAB_002695c4;
    }
    if (1 < (uint)((int)local_1c - (int)local_20)) {
      uVar3 = (uint)(ushort)*param_2;
      bVar7 = uVar6 == uVar3;
      if (uVar3 <= uVar6) {
        bVar7 = uVar3 - 0xd800 == 0x3ff;
      }
      if ((uVar3 <= uVar6 && 0x3fe < uVar3 - 0xd800) && !bVar7) {
        do {
          param_2 = param_2 + 1;
          uVar1 = (ushort)uVar3;
          if ((uVar5 & 1) == 0) {
            uVar1 = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8);
          }
          *local_20 = uVar1;
          local_20 = local_20 + 1;
          if (param_3 == param_2) goto LAB_002695d2;
          if ((uint)((int)local_1c - (int)local_20) < 2) goto LAB_002695c2;
          uVar3 = (uint)(ushort)*param_2;
          bVar7 = uVar6 == uVar3;
          if (uVar3 <= uVar6) {
            bVar7 = uVar3 - 0xd800 == 0x3ff;
          }
        } while ((uVar3 <= uVar6 && 0x3fe < uVar3 - 0xd800) && !bVar7);
      }
      uVar4 = 2;
      goto LAB_002695c4;
    }
  }
LAB_002695c2:
  uVar4 = 1;
LAB_002695c4:
  *param_4 = param_2;
  *param_7 = (char *)local_20;
  return uVar4;
}
