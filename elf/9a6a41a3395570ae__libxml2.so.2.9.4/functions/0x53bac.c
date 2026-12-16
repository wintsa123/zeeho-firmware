// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlURIUnescapeString、xmlStrndup、FUN_00052d80，操作全局量 LAB_00053bc6、LAB_00053c60，根据条件分支处理，包含循环遍历。
// 名称：FUN_00053bac
// 地址：0x53bac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00053bac(int param_1,int *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  byte *local_1c;

  pbVar6 = (byte *)*param_2;
  pbVar7 = pbVar6;
LAB_00053bc6:
  bVar2 = *pbVar7;
  do {
    uVar4 = (uint)bVar2;
    if ((uVar4 & 0xffffffdf) - 0x41 < 0x1a) {
joined_r0x00053bfc:
      if (uVar4 != 0x25) break;
    }
    else {
      bVar9 = uVar4 != 0x2d;
      bVar8 = uVar4 - 0x2d == 1;
      if (1 < uVar4 - 0x2d) {
        bVar9 = 8 < uVar4 - 0x30;
        bVar8 = uVar4 - 0x30 == 9;
      }
      if (uVar4 == 0x7e || (uVar4 == 0x5f || (!bVar9 || bVar8))) goto joined_r0x00053bfc;
      if (uVar4 != 0x25) {
        uVar3 = uVar4 - 0x21 & 0xff;
        if (uVar3 < 0x1d) {
          if ((int)((0x16000fe9U >> uVar3) << 0x1f) < 0) {
            pbVar7 = pbVar7 + 1;
            goto LAB_00053bc6;
          }
        }
        else if (uVar4 == 0x40) {
          if (param_1 != 0) {
            if (*(int *)(param_1 + 0x10) != 0) {
              (*xmlFree)();
            }
            if ((*(uint *)(param_1 + 0x24) & 2) == 0) {
              uVar1 = xmlURIUnescapeString();
              *(undefined4 *)(param_1 + 0x10) = uVar1;
            }
            else {
              uVar1 = xmlStrndup(pbVar6,(int)pbVar7 - (int)pbVar6);
              *(undefined4 *)(param_1 + 0x10) = uVar1;
            }
            if (*pbVar7 != 0x40) {
              pbVar6 = (byte *)*param_2;
              goto LAB_00053c60;
            }
          }
          pbVar6 = pbVar7 + 1;
        }
LAB_00053c60:
        bVar2 = *pbVar6;
joined_r0x00053d18:
        uVar4 = (uint)bVar2;
        if (uVar4 == 0x5b) {
          local_1c = pbVar6 + 1;
          bVar2 = pbVar6[1];
          if (bVar2 != 0x5d && bVar2 != 0) {
            do {
              local_1c = local_1c + 1;
              bVar2 = *local_1c;
            } while (bVar2 != 0x5d && bVar2 != 0);
          }
          if (bVar2 != 0x5d) {
            return 1;
          }
          local_1c = local_1c + 1;
          goto LAB_00053d64;
        }
        if (uVar4 - 0x30 < 10) {
          local_1c = pbVar6;
          iVar5 = FUN_00052d80(&local_1c);
          if ((iVar5 == 0) && (*local_1c == 0x2e)) {
            local_1c = local_1c + 1;
            iVar5 = FUN_00052d80(&local_1c);
            if ((iVar5 == 0) &&
               ((((*local_1c == 0x2e && (iVar5 = FUN_00052d80(&local_1c), iVar5 == 0)) &&
                 (*local_1c == 0x2e)) && (iVar5 = FUN_00052d80(&local_1c), iVar5 == 0))))
            goto LAB_00053d64;
          }
          uVar4 = (uint)*pbVar6;
        }
        local_1c = pbVar6;
        goto LAB_00053c88;
      }
      if ((9 < pbVar7[1] - 0x30) && (5 < (pbVar7[1] & 0xffffffdf) - 0x41)) goto LAB_00053c60;
      if ((9 < pbVar7[2] - 0x30) && (5 < (pbVar7[2] & 0xffffffdf) - 0x41)) {
        bVar2 = *pbVar6;
        goto joined_r0x00053d18;
      }
    }
    bVar2 = pbVar7[3];
    pbVar7 = pbVar7 + 3;
  } while( true );
  pbVar7 = pbVar7 + 1;
  goto LAB_00053bc6;
LAB_00053c88:
  if ((uVar4 & 0xffffffdf) - 0x41 < 0x1a) {
LAB_00053c7e:
    if (uVar4 != 0x25) goto LAB_00053cd0;
LAB_00053c82:
    local_1c = local_1c + 3;
  }
  else {
    bVar9 = uVar4 != 0x2d;
    bVar8 = uVar4 - 0x2d == 1;
    if (1 < uVar4 - 0x2d) {
      bVar9 = 8 < uVar4 - 0x30;
      bVar8 = uVar4 - 0x30 == 9;
    }
    if (uVar4 == 0x7e || (uVar4 == 0x5f || (!bVar9 || bVar8))) goto LAB_00053c7e;
    if (uVar4 == 0x25) {
      if (((local_1c[1] - 0x30 < 10) || ((local_1c[1] & 0xffffffdf) - 0x41 < 6)) &&
         ((local_1c[2] - 0x30 < 10 || ((local_1c[2] & 0xffffffdf) - 0x41 < 6)))) goto LAB_00053c82;
LAB_00053d64:
      if (param_1 != 0) {
        if (*(int *)(param_1 + 8) != 0) {
          (*xmlFree)();
        }
        *(undefined4 *)(param_1 + 8) = 0;
        if (*(int *)(param_1 + 0xc) != 0) {
          (*xmlFree)();
        }
        if (local_1c == pbVar6) {
          *(undefined4 *)(param_1 + 0xc) = 0;
          local_1c = pbVar6;
        }
        else if ((*(uint *)(param_1 + 0x24) & 2) == 0) {
          uVar1 = xmlURIUnescapeString(pbVar6,(int)local_1c - (int)pbVar6);
          *(undefined4 *)(param_1 + 0xc) = uVar1;
        }
        else {
          uVar1 = xmlStrndup();
          *(undefined4 *)(param_1 + 0xc) = uVar1;
        }
      }
      if (*local_1c == 0x3a) {
        uVar4 = (uint)local_1c[1];
        if (9 < uVar4 - 0x30) {
          return 1;
        }
        local_1c = local_1c + 1;
        uVar3 = 0;
        do {
          iVar5 = uVar3 * 10 + uVar4;
          local_1c = local_1c + 1;
          uVar4 = (uint)*local_1c;
          uVar3 = iVar5 - 0x30;
        } while (uVar4 - 0x30 < 10);
        if (param_1 != 0) {
          *(uint *)(param_1 + 0x14) = uVar3 & 0x7fffffff;
        }
      }
      *param_2 = (int)local_1c;
      return 0;
    }
    uVar4 = uVar4 - 0x21 & 0xff;
    if ((0x1c < uVar4) || (-1 < (int)((0x14000fe9U >> uVar4) << 0x1f))) goto LAB_00053d64;
LAB_00053cd0:
    local_1c = local_1c + 1;
  }
  uVar4 = (uint)*local_1c;
  goto LAB_00053c88;
}
