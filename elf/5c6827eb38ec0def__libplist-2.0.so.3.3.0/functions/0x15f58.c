// 功能：实现 plist_from_bin：处理相关业务逻辑；调用 memcmp、VectorShiftRight、CARRY4、FUN_000120a8、FUN_000153f4，使用字符串 "bplist"，根据条件分支处理，读写参数对象字段。
// 名称：plist_from_bin
// 地址：0x15f58
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_from_bin(void *param_1,uint param_2,undefined4 *param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  ulonglong uVar10;
  int local_68;
  undefined4 local_60;
  uint local_58;
  int iStack_54;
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

  if (param_2 < 0x28) {
    return;
  }
  iVar3 = memcmp(param_1,"bplist",6);
  if (((iVar3 == 0) && (*(char *)((int)param_1 + 6) == '0')) && (*(char *)((int)param_1 + 7) == '0')
     ) {
    uVar5 = (param_2 - 0x20) + (int)param_1;
    uVar7 = *(uint *)(uVar5 + 0xc);
    local_37 = *(byte *)(uVar5 + 6);
    uVar6 = *(uint *)(uVar5 + 0x10);
    local_40 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18;
    uVar7 = *(uint *)(uVar5 + 8);
    uVar8 = *(uint *)(uVar5 + 0x14);
    local_38 = *(char *)(uVar5 + 7);
    uStack_3c = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18;
    uVar7 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
            uVar8 >> 0x18;
    uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18;
    bVar9 = uStack_3c <= uVar6;
    if (uVar6 == uStack_3c) {
      bVar9 = local_40 <= uVar7;
    }
    if (!bVar9 && ((local_40 != 0 || uStack_3c != 0) && (local_38 != '\0' && local_37 != 0))) {
      uVar6 = *(uint *)(uVar5 + 0x1c);
      uVar8 = (int)param_1 + 8;
      local_34 = (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                 uVar6 >> 0x18) + (int)param_1;
      uVar6 = uVar8;
      if (uVar8 <= local_34) {
        uVar6 = uVar5;
      }
      if ((uVar8 <= local_34 && local_34 <= uVar5) && local_34 != uVar6) {
        iStack_44 = 0;
        uVar4 = CONCAT22(CONCAT11(local_37,local_37),CONCAT11(local_37,local_37));
        uVar10 = VectorShiftRight(CONCAT44(uVar4,uVar4),0x38);
        local_68 = (int)uVar10;
        if (uStack_3c == 0) {
          lVar1 = (ulonglong)local_40 * (uVar10 & 0xffffffff);
        }
        else {
          lVar1 = (ulonglong)(uint)local_37 * (ulonglong)uStack_3c;
          lVar2 = (ulonglong)local_40 * (ulonglong)(uint)local_37;
          uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
          local_58 = (uint)lVar1;
          iStack_54 = (int)((ulonglong)lVar1 >> 0x20);
          local_60 = (undefined4)lVar2;
          if (iStack_54 + (uint)CARRY4(local_58,uVar6) == 0) {
            lVar1 = CONCAT44(local_60,local_60);
          }
          else {
            iStack_44 = 1;
            lVar1 = CONCAT44(local_68 * uStack_3c + uVar6,local_60);
          }
        }
        if (((iStack_44 == 0) && (-1 < (int)lVar1)) &&
           (((int)lVar1 + local_34 <= uVar5 &&
            (local_50[0] = param_1, local_48 = param_2, iStack_30 = iStack_44,
            local_2c = FUN_000120a8(0x10,(int)((ulonglong)lVar1 >> 0x20)), local_2c != 0)))) {
          uVar4 = FUN_000153f4(local_50,uVar7);
          *param_3 = uVar4;
          FUN_000120d4(local_2c);
        }
      }
    }
  }
  return;
}
