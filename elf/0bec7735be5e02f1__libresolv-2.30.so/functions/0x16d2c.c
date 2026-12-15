// 功能：实现 ns_name_ntol：处理相关业务逻辑；调用 __ctype_b_loc、__ctype_tolower_loc、coprocessor_movefromRt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ns_name_ntol
// 地址：0x16d2c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int ns_name_ntol(u_char *param_1,u_char *param_2,size_t param_3)

{
  byte bVar1;
  uint uVar2;
  ushort **ppuVar3;
  __int32_t **pp_Var4;
  byte *pbVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar9;
  byte *pbVar8;
  byte *pbVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_2 < param_2 + param_3) {
    bVar1 = *param_1;
    pbVar10 = param_2;
    while( true ) {
      if (bVar1 == 0) {
        *pbVar10 = 0;
        return (int)(pbVar10 + (1 - (int)param_2));
      }
      pbVar7 = param_1 + 1;
      if ((bVar1 & 0xc0) == 0xc0) break;
      pbVar5 = pbVar10 + 1;
      *pbVar10 = bVar1;
      uVar2 = (uint)*param_1;
      if ((0x3f < uVar2) || (param_2 + param_3 <= pbVar5 + uVar2)) break;
      if (uVar2 != 0) {
        ppuVar3 = __ctype_b_loc();
        pbVar9 = pbVar7;
        do {
          pbVar8 = pbVar9 + 1;
          bVar1 = *pbVar9;
          if ((int)((uint)(*ppuVar3)[(short)(ushort)bVar1] << 0x17) < 0) {
            pp_Var4 = __ctype_tolower_loc();
            bVar1 = *(byte *)(*pp_Var4 + (short)(ushort)bVar1);
          }
          pbVar10 = pbVar10 + 1;
          *pbVar10 = bVar1;
          pbVar9 = pbVar8;
        } while (pbVar7 + uVar2 != pbVar8);
        pbVar5 = pbVar5 + uVar2;
        pbVar7 = pbVar7 + uVar2;
      }
      bVar1 = *pbVar7;
      param_1 = pbVar7;
      pbVar10 = pbVar5;
    }
  }
  puVar6 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar6 = 0x5a;
  return -1;
}
