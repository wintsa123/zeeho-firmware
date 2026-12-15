// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_Pos、FT_Stream_ReadULong、FT_Stream_ReadUShort、FT_Stream_Skip、FT_Stream_Seek，使用字符串 "type1"，并访问全局量 LAB_0001cc40，根据条件分支处理。
// 名称：FUN_0001cc04
// 地址：0x1cc04
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_0001cc04(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  uint local_40;
  uint local_2c [2];

  uVar8 = *param_1;
  iVar1 = FT_Stream_Pos(param_2);
  iVar2 = FT_Stream_ReadULong(param_2,local_2c);
  if (local_2c[0] == 0) {
    if (iVar2 != 0x74797031) {
      local_2c[0] = 2;
      goto LAB_0001cc40;
    }
    iVar2 = FT_Stream_ReadUShort(param_2,local_2c);
    if ((local_2c[0] == 0) && (local_2c[0] = FT_Stream_Skip(param_2,6), local_2c[0] == 0)) {
      if (iVar2 != 0) {
        uVar3 = 0xffffffff;
        iVar9 = 0;
        local_40 = 0;
        do {
          iVar4 = FT_Stream_ReadULong(param_2,local_2c);
          if ((((local_2c[0] != 0) || (local_2c[0] = FT_Stream_Skip(param_2,4), local_2c[0] != 0))
              || (iVar5 = FT_Stream_ReadULong(param_2,local_2c), local_2c[0] != 0)) ||
             (iVar6 = FT_Stream_ReadULong(param_2,local_2c), local_2c[0] != 0)) {
            uVar3 = local_2c[0] & 0xff;
            goto LAB_0001cc68;
          }
          if (iVar4 == 0x43494420) {
            uVar3 = uVar3 + 1;
            iVar5 = iVar5 + 0x16;
            iVar6 = iVar6 + -0x16;
            if (-1 < (int)param_3) {
              local_40 = 1;
              goto LAB_0001ccb6;
            }
            local_40 = 1;
LAB_0001cd42:
            local_2c[0] = 0;
            iVar2 = FT_Stream_Seek(param_2,iVar1 + iVar5);
            if (iVar2 == 0) {
              uVar8 = ft_mem_alloc(uVar8,iVar6,local_2c);
              if ((local_2c[0] == 0) &&
                 (local_2c[0] = FT_Stream_Read(param_2,uVar8,iVar6), local_2c[0] == 0)) {
                if (local_40 == 0) {
                  pcVar7 = "type1";
                }
                else {
                  pcVar7 = "cid";
                }
                local_2c[0] = FUN_0001cb44(param_1,uVar8,iVar6,param_3 & (int)param_3 >> 0x1f,pcVar7
                                           ,param_4);
              }
              uVar3 = local_2c[0] & 0xff;
            }
            else {
              uVar3 = local_2c[0] & 0xff;
            }
            goto LAB_0001cc68;
          }
          if (iVar4 == 0x54595031) {
            uVar3 = uVar3 + 1;
            iVar5 = iVar5 + 0x18;
            iVar6 = iVar6 + -0x18;
            if ((int)param_3 < 0) {
              local_40 = local_2c[0];
              goto LAB_0001cd42;
            }
            local_40 = local_2c[0];
          }
LAB_0001ccb6:
          bVar10 = param_3 == 0;
          if (-1 < (int)param_3) {
            bVar10 = param_3 == uVar3;
          }
          if (bVar10) goto LAB_0001cd42;
          iVar9 = iVar9 + 1;
        } while (iVar9 != iVar2);
      }
      return 0x8e;
    }
  }
  uVar3 = local_2c[0] & 0xff;
LAB_0001cc68:
  if (uVar3 != 2) {
    return local_2c[0];
  }
LAB_0001cc40:
  uVar3 = FT_Stream_Seek(param_2,iVar1);
  if (uVar3 == 0) {
    return local_2c[0];
  }
  return uVar3;
}
