// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00019604、getpid、fprintf、FUN_00025854、ignore，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_0002588c
// 地址：0x2588c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0002588c(int param_1,int param_2)

{
  FILE *pFVar1;
  size_t sVar2;
  __pid_t _Var3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined **ppuVar10;
  char *pcVar11;
  bool bVar12;
  int local_50;
  char *local_44;
  undefined4 *local_3c;
  undefined8 local_38;

  if (*(int *)(param_2 + 0x10) < -1) {
    return -0x16;
  }
  FUN_00019604();
  pFVar1 = stderr;
  if (*(int *)(param_1 + 0x30) << 0x1b < 0) {
    if (DAT_0004f5b4 << 0x17 < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
      FUN_00025854("*** ignore (noscan flag)");
      return 1;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x14);
    if (*(uint *)(param_1 + 0x10) != 0 || iVar4 != 0) {
      bVar12 = iVar4 == 0;
      if (iVar4 == 0) {
        bVar12 = *(uint *)(param_1 + 0x10) < 0x401;
      }
      if ((!bVar12) || ((*(uint *)(param_1 + 0x2c) & 0xf000) == 0x2000)) {
        if (DAT_0004f5b4 << 0x17 < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
          FUN_00025854("--> starting probing loop [SUBLKS idx=%d]",*(undefined4 *)(param_2 + 0x10));
        }
        if (*(int *)(param_2 + 0x10) < 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = *(int *)(param_2 + 0x10) + 1;
          if (0x3d < uVar9) {
            local_50 = 1;
            goto LAB_00025af8;
          }
        }
        ppuVar10 = &PTR_DAT_0004f468 + uVar9;
        local_44 = "filesystem";
        do {
          while( true ) {
            local_38 = 0;
            ppuVar10 = ppuVar10 + 1;
            puVar8 = (undefined4 *)*ppuVar10;
            *(uint *)(param_2 + 0x10) = uVar9;
            pFVar1 = stderr;
            local_3c = (undefined4 *)0x0;
            if ((*(int *)(param_2 + 0x14) == 0) ||
               (-1 < (int)((*(uint *)(*(int *)(param_2 + 0x14) + (uVar9 >> 5) * 4) >> (uVar9 & 0x1f)
                           ) << 0x1f))) break;
            if (DAT_0004f5b4 << 0x17 < 0) {
              local_50 = 1;
              _Var3 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
              FUN_00025854("filter out: %s",*puVar8);
              goto LAB_00025aec;
            }
LAB_00025b3e:
            uVar9 = uVar9 + 1;
            local_50 = 1;
            if (uVar9 == 0x3e) goto LAB_00025af8;
          }
          if ((puVar8[3] != 0) &&
             (*(int *)(param_1 + 0x14) == 0 && *(uint *)(param_1 + 0x10) < (uint)puVar8[3]))
          goto LAB_00025b3e;
          uVar5 = puVar8[1];
          if ((uVar5 & 0x14) != 0) {
            iVar4 = FUN_00019e58(param_1);
            if (iVar4 != 0) goto LAB_00025b3e;
            uVar5 = puVar8[1];
          }
          if (((int)(uVar5 << 0x1d) < 0) && (iVar4 = FUN_00019e50(param_1), iVar4 != 0))
          goto LAB_00025b3e;
          pFVar1 = stderr;
          if (DAT_0004f5b4 << 0x17 < 0) {
            _Var3 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
            FUN_00025854("[%zd] %s:",uVar9,*puVar8);
          }
          local_50 = FUN_0001a304(param_1,puVar8,&local_38,&local_3c);
          pFVar1 = stderr;
          if (local_50 == 0) {
            pcVar6 = (code *)puVar8[4];
            if (pcVar6 != (code *)0x0) {
              if (DAT_0004f5b4 << 0x17 < 0) {
                _Var3 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
                FUN_00025854("\tcall probefunc()");
                pcVar6 = (code *)puVar8[4];
              }
              local_50 = (*pcVar6)(param_1,local_3c);
              if (local_50 != 0) {
                FUN_00019604(param_1,param_2);
                goto LAB_00025aec;
              }
            }
            if (*(int *)(param_2 + 8) << 0x1a < 0) {
              pcVar11 = (char *)*puVar8;
              sVar2 = strlen(pcVar11);
              local_50 = FUN_0001a634(param_1,"TYPE",pcVar11,sVar2 + 1);
              if (local_50 == 0) goto LAB_000259c2;
            }
            else {
LAB_000259c2:
              uVar5 = puVar8[1];
              iVar4 = FUN_00019838(param_1);
              if (*(int *)(iVar4 + 8) << 0x18 < 0) {
                if ((uVar5 & 2) == 0) {
                  if ((uVar5 & 4) == 0) {
                    if ((uVar5 & 8) == 0) {
                      if ((uVar5 & 0x10) == 0) {
                        uVar7 = 8;
                        pcVar11 = "unknown";
                      }
                      else {
                        uVar7 = 6;
                        pcVar11 = "other";
                      }
                    }
                    else {
                      uVar7 = 7;
                      pcVar11 = "crypto";
                    }
                  }
                  else {
                    uVar7 = 5;
                    pcVar11 = "raid";
                  }
                }
                else {
                  uVar7 = 0xb;
                  pcVar11 = local_44;
                }
                local_50 = FUN_0001a634(param_1,"USAGE",pcVar11,uVar7);
                if (local_50 != 0) goto LAB_00025b6c;
              }
              if (local_3c == (undefined4 *)0x0) {
LAB_00025a26:
                pFVar1 = stderr;
                if (DAT_0004f5b4 << 0x17 < 0) {
                  _Var3 = getpid();
                  fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
                  FUN_00025854("<-- leaving probing loop (type=%s) [SUBLKS idx=%d]",*puVar8,
                               *(undefined4 *)(param_2 + 0x10));
                  return 0;
                }
                return 0;
              }
              local_50 = FUN_0001a6ac(param_1,local_3c[1],(undefined4)local_38,local_38._4_4_,
                                      local_3c[1],*local_3c);
              if (local_50 == 0) goto LAB_00025a26;
            }
LAB_00025b6c:
            FUN_00019604(param_1,param_2);
            pFVar1 = stderr;
            if (DAT_0004f5b4 << 0x17 < 0) {
              _Var3 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
              FUN_00025854("failed to set result -- ignore");
            }
          }
LAB_00025aec:
          uVar9 = uVar9 + 1;
        } while (uVar9 != 0x3e);
LAB_00025af8:
        pFVar1 = stderr;
        if (DAT_0004f5b4 << 0x17 < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
          FUN_00025854("<-- leaving probing loop (failed=%d) [SUBLKS idx=%d]",local_50,
                       *(undefined4 *)(param_2 + 0x10));
          return local_50;
        }
        return local_50;
      }
    }
    if (DAT_0004f5b4 << 0x17 < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
      FUN_00025854("*** ignore (size <= 1024)");
      return 1;
    }
  }
  return 1;
}
