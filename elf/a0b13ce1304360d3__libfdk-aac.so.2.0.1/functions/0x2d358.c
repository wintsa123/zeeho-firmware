// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003bad8、FUN_0002d160、FUN_0002d104、FUN_0002d134、FUN_0003b138，操作全局量 DAT_000030e0、LAB_0002d3ae，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0002d358
// 地址：0x2d358
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined1 * FUN_0002d358(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int local_84;
  uint local_80;
  uint local_7c;
  int *local_78;
  undefined1 *local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  int local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  local_80 = 0;
  if (param_2 == (int *)0x0) {
    return (undefined1 *)0x2020;
  }
  iVar9 = param_2[7];
  if (7 < iVar9 - 1U) {
    return &DAT_000030e0;
  }
  iVar7 = *param_2;
  if (iVar7 == 32000) {
LAB_0002d3ae:
    iVar4 = param_2[1];
  }
  else {
    if (iVar7 < 0x7d01) {
      if (iVar7 != 16000) {
        if (iVar7 < 0x3e81) {
          if (((iVar7 != 0x2b11) && (iVar7 != 12000)) && (iVar7 != 8000)) {
            return (undefined1 *)0x3100;
          }
        }
        else if ((iVar7 != 0x5622) && (iVar7 != 24000)) {
          return (undefined1 *)0x3100;
        }
      }
      goto LAB_0002d3ae;
    }
    if (iVar7 == 64000) goto LAB_0002d3ae;
    if (iVar7 < 0xfa01) {
      if ((iVar7 != 0xac44) && (iVar7 != 48000)) {
        return (undefined1 *)0x3100;
      }
      goto LAB_0002d3ae;
    }
    if (iVar7 == 0x15888) goto LAB_0002d3ae;
    if (iVar7 != 96000) {
      return (undefined1 *)0x3100;
    }
    iVar4 = param_2[1];
  }
  if (iVar4 == -1) {
    return (undefined1 *)0x3020;
  }
  iVar5 = param_1[0x3a];
  iVar6 = param_2[4];
  iVar12 = param_2[0xb];
  iVar4 = FUN_0003bad8(param_2[10]);
  iVar9 = FUN_0002d160(param_3,iVar6,iVar7,iVar12,iVar9,*(undefined4 *)(iVar4 + 8),param_2[1],
                       param_2[5],&local_80,param_2[6],param_2[3]);
  iVar7 = param_2[1];
  if ((iVar9 != iVar7) && (4 < param_2[6] - 1U)) {
    return (undefined1 *)0x3020;
  }
  if ((param_2[0xc] & 5U) != 0) {
    return (undefined1 *)0x30a0;
  }
  iVar9 = param_2[0xb];
  if (iVar9 != 0x200) {
    if (0x200 < iVar9) {
      if (iVar9 != 0x400) {
        return (undefined1 *)0x2080;
      }
      if ((param_2[4] - 0x17U & 0xffffffef) == 0) {
        return (undefined1 *)0x2080;
      }
      goto LAB_0002d440;
    }
    if (iVar9 != 0xf0) {
      if (iVar9 < 0xf1) {
        if ((iVar9 - 0x78U & 0xfffffff7) != 0) {
          return (undefined1 *)0x2080;
        }
      }
      else if ((iVar9 != 0x100) && (iVar9 != 0x1e0)) {
        return (undefined1 *)0x2080;
      }
    }
  }
  if ((param_2[4] - 0x17U & 0xffffffef) != 0) {
    return (undefined1 *)0x2080;
  }
LAB_0002d440:
  iVar4 = param_2[0xe];
  if (iVar4 != 0) {
    if (iVar4 < -1) {
      return (undefined1 *)0x3040;
    }
    if (iVar4 + 1U < 2) {
      if (iVar7 < 0x2ee00) {
        iVar4 = iVar7 / 10;
      }
      else {
        iVar4 = 0x4aff;
      }
    }
    else {
      if (0x4aff < iVar4) {
        return (undefined1 *)0x3040;
      }
      if (iVar7 * 3 < iVar4 * 0x14) {
        return (undefined1 *)0x3040;
      }
    }
    uVar1 = FUN_0002d104(iVar4,iVar9,*param_2);
    param_1[1] = uVar1 & 0xfffffff8;
    iVar4 = FUN_0002d134(uVar1 & 0xfffffff8,param_2[0xb],*param_2);
    iVar7 = param_2[1];
    iVar9 = param_2[0xb];
    param_2[2] = param_2[2] + iVar4;
  }
  piVar8 = param_1 + 2;
  iVar9 = FUN_0002d104(param_2[7] * -8000 + iVar7,iVar9,*param_2);
  iVar4 = param_2[8];
  iVar7 = param_2[10];
  uVar1 = iVar9 >> 3 & ~(iVar9 >> 0x1f);
  if (0xff < (int)uVar1) {
    uVar1 = 0x100;
  }
  param_2[0xf] = uVar1;
  param_1[0x3c] = param_2[6];
  *param_1 = (int)param_2;
  param_1[0x3a] = iVar7;
  local_74 = (undefined1 *)FUN_0003b138(iVar7,iVar4,piVar8);
  if ((local_74 == (undefined1 *)0x0) &&
     (local_74 = (undefined1 *)
                 FUN_00036a3c(param_2[9],param_2[1] - param_2[2],param_1[0x3c],*param_2,param_2[0xb]
                              ,piVar8,param_1[0x3a],*param_1 + 0x24), local_74 == (undefined1 *)0x0)
     ) {
    iVar7 = param_2[1];
    iVar4 = param_2[2];
    iVar9 = *(int *)(*param_1 + 0x24);
    param_1[0x3b] = iVar9;
    if ((char)param_2[0x14] == '\0') {
      uVar10 = 0;
    }
    else {
      uVar10 = 0xf;
    }
    if (param_4 != 0 || param_1[0x3a] != iVar5) {
      puVar2 = (undefined1 *)
               FUN_00041e4c(param_1[0x39],param_1 + 0x38,param_1[0x41],param_1[0x3f],param_2[4],
                            piVar8);
      if (puVar2 != (undefined1 *)0x0) {
        return puVar2;
      }
      iVar9 = param_1[0x3b];
    }
    local_74 = (undefined1 *)
               FUN_00041f7c(param_1[0x39],param_2[4],piVar8,*param_2,param_2[0xb],iVar7 - iVar4,
                            uVar10,iVar9,*(undefined1 *)((int)param_2 + 0x51),
                            *(undefined1 *)((int)param_2 + 0x52),
                            *(undefined1 *)((int)param_2 + 0x53),param_2[0xc],param_4);
    if ((local_74 == (undefined1 *)0x0) &&
       (local_74 = (undefined1 *)FUN_00043dec(param_1 + 0x37,param_1[0x41],piVar8),
       local_74 == (undefined1 *)0x0)) {
      local_78 = piVar8;
      if (param_2[6] - 1U < 5) {
        uVar1 = param_2[0x11];
        local_68 = param_1[4] * 0x1800;
        local_6c = local_80 + 7 & 0xfffffff8;
        if (uVar1 == 0xffffffff) {
          uVar1 = local_68;
        }
        else if ((int)local_68 <= (int)uVar1) {
          uVar1 = local_68;
        }
        uVar3 = param_2[0x10];
        iVar9 = 0;
        local_70 = local_6c;
        if ((int)local_6c < (int)uVar1) {
          local_70 = uVar1;
        }
        if (uVar3 == 0xffffffff) {
          uVar3 = 0;
        }
        local_38 = local_80 & 0xfffffff8;
        if ((int)uVar3 <= (int)(local_80 & 0xfffffff8)) {
          local_38 = uVar3;
        }
      }
      else {
        if ((param_2[4] - 0x17U & 0xffffffef) == 0) {
          iVar9 = FUN_000a90b0(param_2[1],param_2[7]);
          if (iVar9 < 12000) {
            iVar9 = 12000;
          }
          if (69999 < iVar9) {
            iVar9 = 70000;
          }
          uVar10 = FUN_000a4730(iVar9 + -12000,58000);
          uVar1 = FUN_000a4688(uVar10,0xdac,&local_7c);
          if ((int)local_7c < 0) {
            if ((int)local_7c < -0x1f) {
              iVar9 = 0;
            }
            else {
              iVar9 = ((int)uVar1 >> (~local_7c & 0xff)) + 1 >> 1;
            }
          }
          else if ((int)local_7c < LZCOUNT(uVar1 ^ (int)uVar1 >> 0x1f)) {
            iVar9 = uVar1 << (local_7c & 0xff);
            if (iVar9 < -0x7fffffff) {
              iVar9 = -0x7fffffff;
            }
          }
          else {
            iVar9 = -0x7fffffff;
            if (0 < (int)uVar1) {
              iVar9 = 0x7fffffff;
            }
          }
          local_68 = iVar9 + 500U & 0xfffffff8;
          iVar9 = 500;
          uVar1 = param_1[4] * 0x1800;
          local_6c = local_80 + 7 & 0xfffffff8;
          if ((int)(uVar1 - local_6c) <= (int)local_68) {
            local_68 = uVar1 - local_6c;
          }
        }
        else {
          uVar1 = param_1[4] * 0x1800;
          local_6c = local_80 + 7 & 0xfffffff8;
          iVar9 = 0;
          local_68 = uVar1 - local_6c;
        }
        uVar11 = param_2[0x11];
        uVar3 = local_68 + local_6c;
        if ((int)uVar1 <= (int)(local_68 + local_6c)) {
          uVar3 = uVar1;
        }
        if ((uVar11 != 0xffffffff) && ((int)uVar11 <= (int)uVar3)) {
          uVar3 = uVar11;
        }
        local_70 = local_80 + 0xf & 0xfffffff8;
        iVar7 = (local_80 - 1 & 0xfffffff8) - local_68;
        if ((int)local_70 < (int)uVar3) {
          local_70 = uVar3;
        }
        if ((int)uVar1 <= (int)local_70) {
          local_70 = uVar1;
        }
        iVar4 = FUN_00061518(param_3);
        uVar1 = local_80;
        uVar11 = param_2[0x10];
        uVar3 = iVar7 - iVar4;
        uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
        if ((uVar11 != 0xffffffff) && ((int)uVar3 < (int)uVar11)) {
          uVar3 = uVar11;
        }
        local_38 = uVar3;
        iVar7 = FUN_00061518(param_3,local_70);
        local_38 = uVar1 - iVar7 & 0xfffffff8;
        if ((int)uVar3 <= (int)local_38) {
          local_38 = uVar3;
        }
      }
      local_64 = *param_2;
      local_3c = param_2[3];
      local_60 = (uint)((param_2[4] - 0x17U & 0xffffffef) == 0);
      if ((int)local_68 < param_2[7] * iVar9) {
        if ((int)local_68 < 1) {
          local_34 = 2;
        }
        else {
          local_34 = 1;
        }
      }
      else {
        local_34 = 0;
      }
      switch(param_2[10]) {
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 0xb:
      case 0xc:
      case 0xe:
      case 0x21:
      case 0x22:
        local_30 = 0;
        break;
      default:
        local_30 = 1;
      }
      local_2c = local_64;
      local_54 = FUN_000a46ec(param_1[0x3b] * param_2[0xb] * 10,local_64,&local_7c);
      if ((int)(local_7c - 0x1e) < 1) {
        local_54 = local_54 >> (0x1e - local_7c & 0xff);
      }
      else {
        local_54 = local_54 << (local_7c - 0x1e & 0xff);
      }
      if (local_54 < 1) {
        local_54 = 1;
      }
      uVar10 = FUN_000a90b0(local_6c,local_3c);
      local_44 = FUN_000a46ec(local_70,uVar10,&local_84);
      uVar1 = local_84 - 7;
      if ((int)uVar1 < 1) {
        local_44 = local_44 >> (7U - local_84 & 0xff);
      }
      if (0 < (int)uVar1) {
        local_44 = local_44 << (uVar1 & 0xff);
      }
      switch(param_2[6]) {
      case 0:
        local_58 = 0;
        break;
      case 1:
        local_58 = 1;
        break;
      case 2:
        local_58 = 2;
        break;
      case 3:
        local_58 = 3;
        break;
      case 4:
        local_58 = 4;
        break;
      case 5:
        local_58 = 5;
        break;
      case 6:
        local_58 = 6;
        break;
      case 7:
        local_58 = 7;
        break;
      default:
        return (undefined1 *)0x3028;
      }
      if ((char)param_2[0x15] == '\0') {
        local_4c = 0;
      }
      else {
        local_4c = 2;
      }
      local_40 = param_2[1] - param_2[2];
      if ((param_2[4] - 0x17U & 0xffffffef) == 0) {
        local_48 = 2;
      }
      else {
        local_48 = 5;
      }
      uVar10 = FUN_000a90b0(local_6c,local_3c);
      local_5c = FUN_00061518(param_3,uVar10);
      local_74 = (undefined1 *)FUN_00043e4c(param_1[0x36],&local_78,param_4);
      if (local_74 == (undefined1 *)0x0) {
        iVar9 = *(int *)(*param_1 + 0x10);
        if (iVar9 == 0x81) {
          param_1[0x42] = 2;
        }
        else if (iVar9 == 0x84) {
          param_1[0x42] = 5;
        }
        else {
          param_1[0x42] = iVar9;
        }
      }
    }
  }
  return local_74;
}
