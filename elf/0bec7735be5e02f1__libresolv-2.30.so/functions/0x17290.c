// 功能：实现 ns_format_ttl：转换、编码或序列化数据；调用 FUN_00017248、__ctype_b_loc、__ctype_tolower_loc，操作全局量 LAB_0001730a、LAB_00017314，根据条件分支处理，包含循环遍历。
// 名称：ns_format_ttl
// 地址：0x17290
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int ns_format_ttl(u_long param_1,char *param_2,size_t param_3)

{
  int iVar1;
  ushort **ppuVar2;
  __int32_t **pp_Var3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r10;
  size_t local_28;
  char *local_24;

  uVar8 = param_1 % 0x3c;
  uVar7 = (param_1 / 0x3c) / 0x3c;
  uVar5 = (param_1 / 0x3c) % 0x3c;
  uVar4 = uVar7 / 0x18;
  if (param_1 < 0x93a80) {
    unaff_r10 = 0;
  }
  uVar7 = uVar7 % 0x18;
  uVar9 = uVar4 / 7;
  uVar4 = uVar4 % 7;
  local_28 = param_3;
  local_24 = param_2;
  if (param_1 < 0x93a80) {
LAB_0001730a:
    if (uVar4 == 0) {
      if (uVar7 == 0) goto LAB_00017314;
LAB_000173b0:
      iVar1 = FUN_00017248(uVar7,0x48,&local_24,&local_28);
      if (iVar1 < 0) goto LAB_00017392;
      unaff_r10 = unaff_r10 + 1;
      if (uVar5 != 0) goto LAB_000173c8;
LAB_00017318:
      if ((uVar8 != 0) || ((uVar4 == 0 && uVar9 == 0) && uVar7 == 0)) {
LAB_0001732a:
        iVar1 = FUN_00017248(uVar8,0x53,&local_24,&local_28);
        if (iVar1 < 0) goto LAB_00017392;
        unaff_r10 = unaff_r10 + 1;
      }
    }
    else {
      iVar1 = FUN_00017248(uVar4,0x44,&local_24,&local_28);
      if (iVar1 < 0) goto LAB_00017392;
      unaff_r10 = unaff_r10 + 1;
      if (uVar7 != 0) goto LAB_000173b0;
LAB_00017314:
      if (uVar5 == 0) goto LAB_00017318;
LAB_000173c8:
      iVar1 = FUN_00017248(uVar5,0x4d,&local_24,&local_28);
      if (iVar1 < 0) goto LAB_00017392;
      unaff_r10 = unaff_r10 + 1;
      if (uVar8 != 0) goto LAB_0001732a;
    }
    if ((1 < unaff_r10) && (uVar4 = (uint)(byte)*param_2, uVar4 != 0)) {
      pbVar6 = (byte *)param_2;
      do {
        if ((-1 < (int)(uVar4 << 0x18)) &&
           (ppuVar2 = __ctype_b_loc(), (int)((uint)(*ppuVar2)[(short)uVar4] << 0x17) < 0)) {
          pp_Var3 = __ctype_tolower_loc();
          *pbVar6 = (byte)(*pp_Var3)[(short)uVar4];
        }
        pbVar6 = pbVar6 + 1;
        uVar4 = (uint)*pbVar6;
      } while (uVar4 != 0);
    }
    iVar1 = (int)local_24 - (int)param_2;
  }
  else {
    iVar1 = FUN_00017248(uVar9,0x57,&local_24,&local_28);
    if (-1 < iVar1) {
      unaff_r10 = 1;
      goto LAB_0001730a;
    }
LAB_00017392:
    iVar1 = -1;
  }
  return iVar1;
}
