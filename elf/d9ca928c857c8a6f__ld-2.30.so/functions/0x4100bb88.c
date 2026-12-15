// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_41011190、FUN_41010b3c、FUN_41012080、FUN_41010c18、FUN_41012980，使用字符串 "niov < NIOVMAX"，并访问全局量 LAB_4100bc1a，根据条件分支处理。
// 名称：FUN_4100bb88
// 地址：0x4100bb88
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100bb88(undefined4 param_1,int param_2,byte *param_3,uint *param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 local_268 [4];
  undefined4 local_258 [4];
  undefined4 *local_248;
  uint local_244;
  uint *local_240;
  int local_23c;
  undefined1 auStack_234 [10];
  undefined2 local_22a;
  uint local_228 [129];

  puVar10 = local_258;
  local_258[3] = param_1;
  local_240 = param_4;
  if (*param_3 == 0) {
    iVar7 = 0;
LAB_4100bc1a:
    FUN_41011190(local_258[3],local_228,iVar7);
    return;
  }
  local_23c = 0;
  iVar7 = 0;
  do {
    pbVar5 = param_3;
    iVar6 = iVar7;
    if (param_2 == 1) goto LAB_4100bc4c;
LAB_4100bbb6:
    bVar3 = *pbVar5;
    param_3 = pbVar5;
    if (bVar3 == 0 || bVar3 == 0x25) {
      if (0x3f < iVar6) goto LAB_4100be00;
      local_228[iVar6 * 2 + 1] = 0;
    }
    else {
      do {
        if (bVar3 == 10 && param_2 != 0) {
          bVar3 = 10;
          break;
        }
        param_3 = param_3 + 1;
        bVar3 = *param_3;
      } while (bVar3 != 0 && bVar3 != 0x25);
      if (0x3f < iVar6) {
LAB_4100be00:
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("niov < NIOVMAX","dl-misc.c",0x78,"_dl_debug_vdprintf");
      }
      local_228[iVar6 * 2 + 1] = (int)param_3 - (int)pbVar5;
      if ((int)param_3 - (int)pbVar5 != 0) {
        local_228[iVar6 * 2] = (uint)pbVar5;
        iVar6 = iVar6 + 1;
      }
    }
    if (bVar3 != 0x25) {
      if (bVar3 != 10) goto LAB_4100bc14;
      if (pbVar5 == param_3) {
        local_228[iVar6 * 2] = (uint)param_3;
        iVar7 = iVar6 + 1;
        local_228[iVar6 * 2 + 1] = 1;
      }
      else {
        local_228[(iVar6 + -1) * 2 + 1] = local_228[(iVar6 + -1) * 2 + 1] + 1;
        iVar7 = iVar6;
      }
      pbVar5 = param_3 + 1;
      param_3 = param_3 + 1;
      if (*pbVar5 == 0) goto LAB_4100bc1a;
LAB_4100bc4c:
      if (local_23c == 0) {
        local_23c = FUN_41012080();
        if (local_23c < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("pid >= 0 && sizeof (pid_t) <= 4","dl-misc.c",0x62,"_dl_debug_vdprintf");
        }
        *puVar10 = 0;
        puVar1 = (undefined1 *)FUN_41010c18(local_23c,local_23c >> 0x1f,&local_22a,10);
        if (auStack_234 < puVar1) {
          do {
            puVar1 = puVar1 + -1;
            *puVar1 = 0x20;
          } while (puVar1 != auStack_234);
        }
        local_22a = 0x93a;
      }
      if (0x3f < iVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("niov < NIOVMAX","dl-misc.c",0x6b,"_dl_debug_vdprintf");
      }
      local_228[iVar7 * 2] = (uint)auStack_234;
      param_2 = -1;
      iVar6 = iVar7 + 1;
      local_228[iVar7 * 2 + 1] = 0xc;
      pbVar5 = param_3;
      goto LAB_4100bbb6;
    }
    bVar3 = param_3[1];
    if (bVar3 == 0x30) {
      pbVar5 = param_3 + 2;
      bVar3 = param_3[2];
      local_244 = 0x30;
    }
    else {
      pbVar5 = param_3 + 1;
      local_244 = 0x20;
    }
    if (bVar3 == 0x2a) {
      bVar3 = pbVar5[1];
      pbVar5 = pbVar5 + 1;
      uVar8 = *local_240;
      local_240 = local_240 + 1;
    }
    else {
      uVar8 = 0xffffffff;
    }
    if (bVar3 == 0x2e) {
      if (pbVar5[1] != 0x2a) goto LAB_4100bd1e;
      pbVar5 = pbVar5 + 2;
      bVar3 = *pbVar5;
      uVar2 = *local_240;
      local_240 = local_240 + 1;
    }
    else {
      uVar2 = 0xffffffff;
    }
    if (bVar3 == 0x5a || bVar3 == 0x6c) {
      bVar3 = pbVar5[1];
      pbVar5 = pbVar5 + 1;
    }
    if (bVar3 == 0x73) {
      puVar9 = local_240 + 1;
      local_228[iVar6 * 2] = *local_240;
      local_244 = uVar2;
      uVar8 = FUN_41012980();
      if (local_244 == 0xffffffff) {
        local_228[iVar6 * 2 + 1] = uVar8;
      }
      else {
        uVar2 = local_244;
        if (uVar8 <= local_244) {
          uVar2 = uVar8;
        }
        local_228[iVar6 * 2 + 1] = uVar2;
      }
      local_240 = puVar9;
    }
    else if (bVar3 < 0x74) {
      if (bVar3 != 0x25) {
LAB_4100bd1e:
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("! \"invalid format specifier\"","dl-misc.c",0xd8,"_dl_debug_vdprintf");
      }
      local_228[iVar6 * 2] = (uint)pbVar5;
      local_228[iVar6 * 2 + 1] = 1;
    }
    else {
      if (bVar3 == 0x75) {
        uVar4 = 10;
        uVar2 = *local_240;
      }
      else {
        if (bVar3 != 0x78) goto LAB_4100bd1e;
        uVar4 = 0x10;
        uVar2 = *local_240;
      }
      local_240 = local_240 + 1;
      local_248 = puVar10 + 1;
      puVar10[-4] = 0;
      puVar1 = (undefined1 *)FUN_41010c18(uVar2,0,local_248,uVar4);
      uVar2 = (int)local_248 - (int)puVar1;
      if (uVar8 != 0xffffffff) {
        while ((int)uVar2 < (int)uVar8) {
          puVar1 = puVar1 + -1;
          *puVar1 = (char)local_244;
          uVar2 = (int)local_248 - (int)puVar1;
        }
      }
      local_228[iVar6 * 2] = (uint)puVar1;
      local_228[iVar6 * 2 + 1] = uVar2;
      puVar10 = puVar10 + -4;
    }
    iVar6 = iVar6 + 1;
    param_3 = pbVar5 + 1;
LAB_4100bc14:
    iVar7 = iVar6;
    if (*param_3 == 0) goto LAB_4100bc1a;
  } while( true );
}
