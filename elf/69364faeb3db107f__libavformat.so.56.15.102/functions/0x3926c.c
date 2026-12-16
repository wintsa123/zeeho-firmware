// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_rl32、avio_rb32、avio_seek、avio_skip、avpriv_request_sample，使用字符串 "LIBAVCODEC_56"，并访问全局量 LAB_000392c0，按多分支选择处理路径。
// 名称：FUN_0003926c
// 地址：0x3926c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0003926c(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int *piVar4;
  dword *pdVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined8 uVar11;
  uint local_54;
  int local_50;
  uint local_4c;
  undefined4 local_2c;

  piVar4 = *(int **)(param_1 + 0xc);
  uVar9 = *(undefined4 *)(param_1 + 0x10);
  local_50 = 0;
  local_4c = 0;
  local_54 = 1;
  uVar8 = 0;
LAB_000392c0:
  uVar7 = local_54 | local_4c;
  do {
    if (uVar7 == 0) {
      return local_50;
    }
    uVar2 = avio_rl32(uVar9);
    if (*piVar4 == 0) {
      uVar11 = avio_rl32(uVar9);
    }
    else {
      uVar11 = avio_rb32();
    }
    uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar1 = (uint)uVar11;
    if (uVar1 < 8) {
      return -0x41444e49;
    }
    uVar10 = uVar1 - 8;
    if (uVar2 == 0x5447566b) goto LAB_000393c8;
    if (0x5447566a < uVar2) {
      if (uVar2 != 0x684e5331) {
        if (uVar2 < 0x684e5332) {
          if (uVar2 != 0x654e5331) {
            if (uVar2 < 0x654e5332) {
              if (uVar2 == 0x644e5331) goto LAB_00039458;
              if (uVar2 != 0x6544414d) {
                if (uVar2 != 0x54514970) goto LAB_0003943c;
                goto LAB_00039544;
              }
            }
            else {
              if (uVar2 == 0x6843504d) {
LAB_00039544:
                uVar8 = uVar7;
                if (uVar10 != 0) goto joined_r0x0003933e;
                goto LAB_000392c0;
              }
              if (uVar2 == 0x6849564d) goto LAB_000393c8;
              if (uVar2 != 0x6649564d) goto LAB_0003943c;
            }
LAB_00039320:
            avio_seek(uVar9,1,0xfffffff8,0xffffffff,1);
            uVar10 = uVar1;
            goto joined_r0x0003933e;
          }
        }
        else if (uVar2 != 0x6c454353) {
          if (uVar2 < 0x6c454354) {
            if (uVar2 == 0x6b44414d) {
LAB_000393c8:
              uVar8 = uVar7;
              goto LAB_00039320;
            }
            if (uVar2 == 0x6c444353) goto LAB_00039458;
          }
          else {
            if (uVar2 == 0x6d44414d) goto LAB_00039320;
            if (uVar2 == 0x73514754) goto LAB_000393c8;
          }
          goto LAB_0003943c;
        }
LAB_000393da:
        local_50 = -5;
        local_54 = uVar7 ^ 1;
        goto LAB_000392c0;
      }
      if (uVar10 < 0x20) {
        return -0x41444e49;
      }
      uVar10 = uVar1 - 0x28;
      avio_skip(uVar9,uVar3,0x20,0);
      uVar3 = extraout_r1;
LAB_00039458:
      pcVar6 = (char *)piVar4[8];
joined_r0x00039510:
      if (pcVar6 == (char *)0x0) {
        avio_skip(uVar9,uVar3,uVar10);
        goto LAB_000392c0;
      }
      if (pcVar6 == "LIBAVCODEC_56" || (word *)pcVar6 == &Elf32_Ehdr_00010000.e_machine) {
        uVar10 = uVar10 - 0xc;
        local_2c = avio_rl32(uVar9);
        avio_skip(uVar9,local_2c,8,0);
      }
      if (local_4c != 0) {
        avpriv_request_sample(param_1,"video header followed by audio packet");
        av_free_packet(param_2);
      }
      if (uVar10 == 0) {
        local_4c = 0;
        goto LAB_000392c0;
      }
      local_50 = av_get_packet(uVar9,param_2,uVar10);
      if (local_50 < 0) {
        return local_50;
      }
      pdVar5 = (dword *)piVar4[8];
      *(int *)(param_2 + 0x20) = piVar4[9];
      if (DWORD_ARRAY_00010f44 + 0x35 < pdVar5) {
        pcVar6 = "LIBAVCODEC_56";
joined_r0x000395ec:
        if (pdVar5 == (dword *)pcVar6) {
          *(undefined4 *)(param_2 + 0x30) = local_2c;
          local_54 = uVar7 ^ 1;
          local_4c = 0;
          goto LAB_000392c0;
        }
      }
      else {
        if (pdVar5 < (dword *)((int)DWORD_ARRAY_00010f44 + 0xc6)) {
          pcVar6 = (char *)&Elf32_Ehdr_00010000.e_machine;
          goto joined_r0x000395ec;
        }
        switch(pdVar5) {
        case (dword *)0x1100a:
        case (dword *)0x11014:
        case (dword *)0x11015:
        case (dword *)0x11016:
        case (dword *)0x11018:
          if (*(int *)(param_2 + 0x1c) < 4) {
            av_log(param_1,0x10,"Packet is too short\n");
            av_free_packet(param_2);
            return -0x41444e49;
          }
          local_54 = uVar7 ^ 1;
          local_4c = 0;
          uVar7 = **(uint **)(param_2 + 0x18);
          if (pdVar5 == (dword *)((int)DWORD_ARRAY_00010f44 + 0xd1)) {
            uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18;
          }
          *(uint *)(param_2 + 0x30) = uVar7;
          goto LAB_000392c0;
        case (dword *)0x11017:
          local_54 = uVar7 ^ 1;
          uVar3 = FUN_000ad2d8(local_50 << 1,piVar4[0xc]);
          local_4c = 0;
          *(undefined4 *)(param_2 + 0x30) = uVar3;
          goto LAB_000392c0;
        }
      }
      local_54 = uVar7 ^ 1;
      local_4c = 0;
      uVar3 = FUN_000ad060(uVar10,piVar4[0xc] * piVar4[10]);
      *(undefined4 *)(param_2 + 0x30) = uVar3;
      goto LAB_000392c0;
    }
    if (uVar2 != 0x4630564d) {
      if (0x4630564d < uVar2) {
        if (uVar2 == 0x4e454553) goto LAB_000393da;
        if (uVar2 < 0x4e454554) {
          if (uVar2 == 0x4b30564d) goto LAB_00039544;
          if (uVar2 == 0x4e454453) {
            pcVar6 = (char *)piVar4[8];
            goto joined_r0x00039510;
          }
        }
        else {
          if (uVar2 == 0x54475170) goto LAB_000393c8;
          if (uVar2 == 0x54475666) goto LAB_00039320;
        }
        goto LAB_0003943c;
      }
      if (uVar2 != 0x4443546d) {
        if (uVar2 < 0x4443546e) {
          if (uVar2 == 0) goto LAB_000393da;
          if (uVar2 == 0x43444e53) goto LAB_00039458;
        }
        else if (uVar2 == 0x444e4553) goto LAB_000393da;
LAB_0003943c:
        avio_skip(uVar9,uVar3,uVar10,0);
        goto LAB_000392c0;
      }
      if (uVar10 < 8) {
        return -0x41444e49;
      }
      uVar10 = uVar1 - 0x10;
      avio_skip(uVar9,uVar3,8,0);
    }
    if (uVar10 == 0) goto LAB_000392c0;
joined_r0x0003933e:
    if (local_4c == 0) {
      local_50 = av_get_packet(uVar9,param_2,uVar10);
    }
    else {
      local_50 = av_append_packet();
    }
    if (local_50 < 0) break;
    local_54 = uVar7 ^ 1;
    *(int *)(param_2 + 0x20) = piVar4[7];
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | uVar8;
    local_4c = (uint)(uVar2 == 0x6849564d);
    uVar7 = local_54 | local_4c;
  } while( true );
  local_54 = uVar7 ^ 1;
  goto LAB_000392c0;
}
