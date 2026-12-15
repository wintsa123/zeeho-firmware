// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_00038f9c、__xstat64、FUN_000397fc，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058af4，根据条件分支处理。
// 名称：FUN_0003c114
// 地址：0x3c114
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003c114(undefined4 param_1,char *param_2,uint param_3,uint param_4,uint param_5,int param_6
                )

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  __pid_t _Var4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  stat64 *__stat_buf;
  bool bVar8;
  undefined *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint local_a0;
  int iStack_9c;
  uint local_98;
  uint uStack_94;
  stat64 sStack_90;

  pFVar1 = stderr;
  if (param_2 == (char *)0x0) {
    iVar3 = -0x16;
  }
  else {
    if (DAT_00058af4 << 0x1d < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","CXT");
      FUN_00038f9c(param_1,"find_overlap requested");
    }
    __stat_buf = &sStack_90;
    iVar2 = __xstat64(3,param_2,__stat_buf);
    iVar3 = FUN_000397fc(param_1,2);
    if (iVar3 == 0) {
      if (iVar2 != 0) {
        __stat_buf = (stat64 *)0x0;
      }
      uVar7 = param_6 + param_4 + CARRY4(param_5,param_3);
LAB_0003c184:
      do {
        do {
          iVar2 = FUN_0003a144(param_1);
          if (iVar2 != 0) {
LAB_0003c362:
            if (iVar2 != 1) {
              iVar3 = iVar2;
            }
            goto LAB_0003c224;
          }
          uVar6 = param_4;
          uVar10 = param_5;
          iVar11 = param_6;
          iVar12 = iVar2;
          iVar2 = FUN_0003a858(param_1,__stat_buf,param_2);
          pFVar1 = stderr;
        } while (iVar2 == 0);
        if (iVar2 < 0) goto LAB_0003c362;
        if (DAT_00058af4 << 0x1d < 0) {
          _Var4 = getpid();
          puVar9 = &DAT_00040e94;
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","CXT");
          uVar5 = FUN_0003971c(param_1);
          FUN_00038f9c(param_1,"found %s backed by %s",uVar5,param_2,puVar9,uVar6,uVar10,iVar11,
                       iVar12);
        }
        iVar2 = FUN_00039c48(param_1,&local_98);
        pFVar1 = stderr;
        if (iVar2 != 0) {
          if (DAT_00058af4 << 0x1d < 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","CXT");
            uVar5 = FUN_0003971c(param_1);
            FUN_00038f9c(param_1,"failed to get offset for device %s",uVar5);
          }
          goto LAB_0003c362;
        }
        iVar2 = FUN_0003a430(param_1,&local_a0);
        pFVar1 = stderr;
        if (iVar2 != 0) {
          if (DAT_00058af4 << 0x1d < 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","CXT");
            uVar5 = FUN_0003971c(param_1);
            FUN_00038f9c(param_1,"failed to get sizelimit for device %s",uVar5);
          }
          goto LAB_0003c362;
        }
        if ((iStack_9c == param_6 && local_a0 == param_5) &&
           (uStack_94 == param_4 && local_98 == param_3)) {
          if (DAT_00058af4 << 0x1d < 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","CXT");
            uVar5 = FUN_0003971c(param_1);
            FUN_00038f9c(param_1,"overlapping loop device %s (full match)",uVar5);
            iVar3 = 2;
          }
          else {
            iVar3 = 2;
          }
          goto LAB_0003c224;
        }
        if (local_a0 != 0 || iStack_9c != 0) {
          uVar6 = uStack_94 + iStack_9c + (uint)CARRY4(local_98,local_a0);
          bVar8 = uVar6 <= param_4;
          if (param_4 == uVar6) {
            bVar8 = local_98 + local_a0 <= param_3;
          }
          if (bVar8) goto LAB_0003c184;
        }
        if (param_6 == 0 && param_5 == 0) break;
        bVar8 = uVar7 <= uStack_94;
        if (uStack_94 == uVar7) {
          bVar8 = param_5 + param_3 <= local_98;
        }
      } while (bVar8);
      if (DAT_00058af4 << 0x1d < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","CXT");
        uVar5 = FUN_0003971c(param_1);
        FUN_00038f9c(param_1,"overlapping loop device %s",uVar5);
        iVar3 = 1;
      }
      else {
        iVar3 = 1;
      }
LAB_0003c224:
      FUN_000398f0(param_1);
      pFVar1 = stderr;
      if (DAT_00058af4 << 0x1d < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","CXT");
        FUN_00038f9c(param_1,"find_overlap done [rc=%d]",iVar3);
        return iVar3;
      }
    }
  }
  return iVar3;
}
