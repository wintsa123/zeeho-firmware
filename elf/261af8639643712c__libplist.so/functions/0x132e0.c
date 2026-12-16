// 功能：实现 plist_from_bin：处理相关业务逻辑；调用 memcmp、VectorShiftRight、plist_new_array、FUN_00012948、plist_free，使用字符串 "bplist"，并访问全局量 DAT_00017a46，根据条件分支处理。
// 名称：plist_from_bin
// 地址：0x132e0
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_from_bin(void *param_1,uint param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  ulonglong uVar8;
  void *local_50 [2];
  uint local_48;
  int iStack_44;
  uint local_40;
  uint uStack_3c;
  char local_38;
  byte local_37;
  uint local_34;
  int iStack_30;
  int local_2c;

  if (((0x27 < param_2) && (iVar2 = memcmp(param_1,"bplist",6), iVar2 == 0)) &&
     (iVar2 = memcmp((void *)((int)param_1 + 6),&DAT_00017a46,2), iVar2 == 0)) {
    uVar6 = (param_2 - 0x20) + (int)param_1;
    uVar4 = *(uint *)(uVar6 + 8);
    uVar5 = *(uint *)(uVar6 + 0xc);
    uStack_3c = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18;
    local_40 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
               uVar5 >> 0x18;
    if (local_40 != 0 || uStack_3c != 0) {
      local_37 = *(byte *)(uVar6 + 6);
      if ((local_37 != 0) && (local_38 = *(char *)(uVar6 + 7), local_38 != '\0')) {
        uVar5 = *(uint *)(uVar6 + 0x10);
        uVar4 = *(uint *)(uVar6 + 0x14);
        uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
        uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18;
        bVar7 = uStack_3c <= uVar5;
        if (uVar5 == uStack_3c) {
          bVar7 = local_40 <= uVar4;
        }
        if (!bVar7) {
          uVar5 = *(uint *)(uVar6 + 0x1c);
          local_34 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                     uVar5 >> 0x18) + (int)param_1;
          if (((int)param_1 + 8U <= local_34) && (local_34 < uVar6)) {
            uVar1 = (ulonglong)local_40 * (ulonglong)(uint)local_37;
            iVar2 = (int)uVar1;
            uVar3 = CONCAT22(CONCAT11(local_37,local_37),CONCAT11(local_37,local_37));
            uVar8 = VectorShiftRight(CONCAT44(uVar3,uVar3),0x38);
            iStack_44 = 0;
            if ((uStack_3c != 0) &&
               ((int)((uVar8 & 0xffffffff) * (ulonglong)uStack_3c + (uVar1 >> 0x20) >> 0x20) != 0))
            {
              iStack_44 = 1;
            }
            if ((((iStack_44 == 0) && (-1 < iVar2)) && (iVar2 + local_34 <= uVar6)) &&
               (local_50[0] = param_1, local_48 = param_2, iStack_30 = iStack_44,
               local_2c = plist_new_array(), local_2c != 0)) {
              uVar3 = FUN_00012948(local_50,uVar4);
              *param_3 = uVar3;
              plist_free(local_2c);
            }
          }
        }
      }
    }
  }
  return;
}
