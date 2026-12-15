// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00012444、FUN_00011874、inflateInit2_、FUN_000121ac、FUN_000127ec，使用字符串 "1.2.11"，并访问全局量 LAB_000129d8，根据条件分支处理。
// 名称：FUN_0001294c
// 地址：0x1294c
// 组件：pngfix
// 反编译器：Ghidra 12.2

undefined4 FUN_0001294c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_b8 [12];
  undefined4 local_ac;
  undefined4 *local_a8;
  undefined4 local_a4;
  byte *local_a0;
  undefined4 local_9c;
  undefined4 local_8c;
  ushort local_88;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  char *local_54;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  int local_30;
  int local_2c;
  int local_28;

  FUN_00012444(param_1,auStack_b8);
  puVar4 = *(undefined4 **)(param_1 + 0x1ec);
  uVar5 = *(undefined4 *)(param_1 + 0x1f0);
  FUN_00011874(&local_ac,0x8c);
  local_a4 = *puVar4;
  local_a0 = (byte *)puVar4[1];
  local_30 = -1;
  local_6c = 0;
  local_68 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_44 = 0;
  local_28 = 0;
  local_8c = 0;
  local_7c = 0;
  local_70 = 0;
  local_78 = 0x18;
  local_74 = 0x10;
  local_ac = uVar5;
  local_a8 = puVar4;
  local_9c = param_2;
  local_2c = inflateInit2_(&local_6c,0,"1.2.11",0x38);
  if (local_2c != 0) {
LAB_000129d8:
    if ((int)((uint)*local_a0 << 0x1f) < 0) {
      FUN_000121ac(&local_ac,1);
    }
    goto LAB_000129e8;
  }
  local_30 = local_2c;
  iVar2 = FUN_000127ec(&local_ac);
  if (iVar2 == 0) {
    local_54 = "[truncated]";
    if ((int)((uint)*local_a0 << 0x1f) < 0) {
      FUN_000121ac(&local_ac,0);
    }
LAB_000129ca:
    FUN_0001224c(&local_ac);
    return 0;
  }
  if (iVar2 == 1) {
    iVar2 = local_74;
    if (((int)((uint)*local_a0 << 0x1d) < 0) || (local_28 != local_78)) {
      if (local_7c < 2) {
        if (local_88 < 0x4001) {
          if (local_88 < 0x2001) goto LAB_00012a98;
          iVar2 = 0xe;
        }
        else {
          iVar2 = 0xf;
        }
      }
      else {
        iVar2 = 0xf;
      }
LAB_00012ad6:
      if (local_74 <= iVar2) {
        iVar2 = local_74;
      }
      if (local_70 != 0) goto LAB_00012b52;
    }
    else {
      if (local_70 == 0) {
LAB_00012b7c:
        FUN_0001224c(&local_ac);
        return 1;
      }
      if ((local_7c < 2) && (local_88 < 0x4001)) {
        if (local_88 < 0x2001) {
LAB_00012a98:
          if (local_88 < 0x1001) {
            if (local_88 < 0x801) {
              if (local_88 < 0x401) {
                if (local_88 < 0x201) {
                  if (local_88 < 0x101) {
                    iVar2 = 8;
                  }
                  else {
                    iVar2 = 9;
                  }
                }
                else {
                  iVar2 = 10;
                }
              }
              else {
                iVar2 = 0xb;
              }
            }
            else {
              iVar2 = 0xc;
            }
          }
          else {
            iVar2 = 0xd;
          }
          goto LAB_00012ad6;
        }
        if (0xd < local_74) {
          iVar2 = 0xe;
        }
      }
      else if (0xe < local_74) {
        iVar2 = 0xf;
      }
LAB_00012b52:
      if ((int)((uint)**(byte **)*local_a8 << 0x1f) < 0) {
        FUN_000123ec((undefined4 *)*local_a8 + 1,local_a8[0xe],"zlib checksum");
        iVar6 = 8;
        goto joined_r0x00012a0e;
      }
    }
    iVar6 = 8;
  }
  else {
    if (iVar2 != -1) goto LAB_000129ca;
    iVar6 = local_28 + 1;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
    iVar2 = 0xf;
  }
joined_r0x00012a0e:
  do {
    while( true ) {
      if ((iVar2 <= iVar6) && (local_74 <= iVar2)) {
        if (local_74 != iVar2) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("zlib.ok_bits == max_bits","contrib/tools/pngfix.c",0xab6,"zlib_check");
        }
        goto LAB_00012b7c;
      }
      iVar1 = iVar6 + iVar2 >> 1;
      if (local_30 < 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("zlib->state >= 0","contrib/tools/pngfix.c",0x87c,"zlib_reset");
      }
      local_6c = 0;
      local_68 = 0;
      local_60 = 0;
      uStack_5c = 0;
      local_8c = 0;
      local_7c = 0;
      local_30 = 0;
      local_28 = iVar1;
      local_2c = inflateReset2(&local_6c,0);
      if (local_2c != 0) goto LAB_000129d8;
      FUN_00012928(param_1,auStack_b8);
      iVar3 = FUN_000127ec(&local_ac);
      if (iVar3 == -1) break;
      iVar2 = iVar1;
      if (iVar3 != 1) goto LAB_000129ca;
    }
    iVar6 = iVar1 + 1;
  } while (iVar6 <= iVar2);
  if (iVar1 != 0xf) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("test_bits == 15","contrib/tools/pngfix.c",0xa94,"zlib_check");
  }
  if (local_54 == (char *)0x0) {
    local_54 = "invalid distance too far back";
  }
  if ((int)((uint)*local_a0 << 0x1f) < 0) {
    FUN_000121ac(&local_ac,0);
  }
LAB_000129e8:
  FUN_0001224c(&local_ac);
  return 0;
}
