// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、malloc、audioPrint、FUN_000161b0、strlen，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 LAB_00011d8a，根据条件分支处理。
// 名称：FUN_000114b8
// 地址：0x114b8
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

size_t FUN_000114b8(int param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                   undefined4 param_5)

{
  uint uVar1;
  char *__s;
  void *__ptr;
  char *__s_00;
  char *__s_01;
  char *__s_02;
  char *__s_03;
  int iVar2;
  size_t sVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 local_265;
  undefined4 local_264;
  undefined2 local_260;
  float local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  float local_248;
  float local_244;
  byte local_240;
  undefined1 local_238;
  undefined1 local_230;
  undefined2 local_228;
  undefined2 local_226;
  undefined2 local_224;
  undefined2 local_222;
  undefined2 local_220;
  undefined2 local_21e;
  undefined2 local_21c;
  undefined2 local_21a;
  float afStack_2c [2];

  __s = calloc(0x200,1);
  __ptr = malloc(0x200);
  __s_00 = malloc(0x1000);
  __s_01 = malloc(0x200);
  __s_02 = malloc(0x800);
  __s_03 = malloc(0x1000);
  if (__ptr == (void *)0x0 || __s == (char *)0x0) {
    if (__s == (char *)0x0) goto LAB_00011d8a;
  }
  else if ((__s_01 != (char *)0x0 && __s_00 != (char *)0x0) &&
          (local_265 = __s_02 == (char *)0x0 || __s_03 == (char *)0x0,
          __s_02 != (char *)0x0 && __s_03 != (char *)0x0)) {
    iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x7c))();
    if (iVar2 == 0) {
      if (local_264 == 3) {
        uVar6 = 2;
      }
      else {
        uVar6 = 0;
        if (local_264 != 0xf) {
          if (local_264 == 0x2f) {
            uVar6 = 1;
          }
          else {
            audioPrint("<2>[%s %s %s %d] WRN: ","","AudioCommand.cpp","exec_i",0x6a,
                       "unsupported speak output channel %x.\n",local_264);
          }
        }
      }
      FUN_000161b0(__s,0x200,"vol:%d",uVar6);
      sVar3 = strlen(__s);
      piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      iVar2 = (**(code **)(*piVar4 + 0x14))(piVar4,&local_265);
      if (iVar2 == 0) {
        FUN_000161b0(__s + sVar3,0x200 - sVar3,&DAT_000164f0,local_265);
        uVar9 = 0;
        pfVar7 = &local_25c;
        do {
          while( true ) {
            iVar2 = *(int *)(param_1 + 4);
            *pfVar7 = (float)(1 << (uVar9 & 0xff));
            uVar9 = uVar9 + 1;
            piVar4 = *(int **)(iVar2 + 0x20);
            iVar2 = (**(code **)(*piVar4 + 0x24))(piVar4,pfVar7);
            if (iVar2 == 0) break;
            audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x80,
                       "getChannelGain failed\n");
            pfVar7 = pfVar7 + 2;
            if (uVar9 == 6) goto LAB_00011630;
          }
          pfVar7 = pfVar7 + 2;
        } while (uVar9 != 6);
LAB_00011630:
        sVar3 = strlen(__s);
        dVar10 = (double)(ulonglong)CONCAT14(local_238,(uint)local_240);
        FUN_000161b0(__s + sVar3,0x200 - sVar3,":%d:%d:%d:%d:%d:%d",(undefined1)local_258,
                     (uint)local_250 & 0xff,(uint)local_248 & 0xff,(uint)local_240,local_238,
                     local_230);
        memset(__s_00,0,0x1000);
        FUN_000161b0(__s_00,0x1000,&DAT_00016248);
        uVar9 = 0;
        do {
          local_25c = (float)(1 << (uVar9 & 0xff));
          piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x14);
          pcVar5 = *(code **)(*piVar4 + 0x20);
          if (pcVar5 == (code *)&LAB_00014940_1) {
LAB_000116b6:
            audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x94,
                       "getEqualizer failed\n",dVar10);
            free(__s);
            free(__ptr);
            free(__s_00);
            free(__s_01);
            free(__s_02);
            free(__s_03);
            goto LAB_00011708;
          }
          uVar9 = uVar9 + 1;
          iVar2 = (*pcVar5)(piVar4,&local_25c);
          if (iVar2 != 0) goto LAB_000116b6;
          sVar3 = strlen(__s_00);
          FUN_000161b0(__s_00 + sVar3,0x1000 - sVar3,":%d:%d:%d:%d:%d:%d:%d:%d",(short)local_258,
                       local_258._2_2_,(uint)local_254 & 0xffff,local_254._2_2_,
                       (uint)local_250 & 0xffff,local_250._2_2_,(uint)local_24c & 0xffff,
                       local_24c._2_2_);
          sVar3 = strlen(__s_00);
          FUN_000161b0(__s_00 + sVar3,0x1000 - sVar3,":%d:%d:%d:%d:%d:%d:%d:%d",local_228,local_226,
                       local_224,local_222,local_220,local_21e,local_21c,local_21a);
          sVar3 = strlen(__s_00);
          dVar10 = (double)local_244;
          dVar12 = (double)local_248;
          FUN_000161b0(__s_00 + sVar3,0x1000 - sVar3,":%f:%f:%f:%f:%f:%f:%f:%f");
        } while (uVar9 != 6);
        memset(__s_01,0,0x200);
        FUN_000161b0(__s_01,0x200,&DAT_000163d0);
        uVar9 = 0;
        do {
          uVar6 = (undefined4)((ulonglong)dVar12 >> 0x20);
          local_25c = (float)(1 << (uVar9 & 0xff));
          uVar9 = uVar9 + 1;
          piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x14);
          iVar2 = (**(code **)(*piVar4 + 0xc))(piVar4,&local_25c);
          if (iVar2 != 0) {
            audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0xbd,
                       "getBassTreble failed\n");
            free(__s);
            free(__ptr);
            free(__s_00);
            free(__s_01);
            free(__s_02);
            free(__s_03);
            goto LAB_00011708;
          }
          sVar3 = strlen(__s_01);
          dVar12 = (double)CONCAT44(uVar6,(uint)local_258 >> 0x10);
          FUN_000161b0(__s_01 + sVar3,0x800 - sVar3,":%d:%d:%f:%f",(short)local_258,
                       (uint)local_258 >> 0x10,uVar6,(double)local_254,(double)local_250);
        } while (uVar9 != 6);
        memset(__s_02,0,0x800);
        FUN_000161b0(__s_02,0x800,&DAT_00016250);
        uVar9 = 0;
        do {
          local_25c = (float)(1 << (uVar9 & 0xff));
          uVar9 = uVar9 + 1;
          piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x14);
          iVar2 = (**(code **)(*piVar4 + 4))(piVar4,&local_25c);
          if (iVar2 != 0) {
            audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0xd8,
                       "getFilter failed\n");
            free(__s);
            free(__ptr);
            free(__s_00);
            free(__s_01);
            free(__s_02);
            free(__s_03);
            goto LAB_00011b64;
          }
          sVar3 = strlen(__s_02);
          if (0x7ff < sVar3) {
            audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0xe4,
                       "buffer too small\n");
            free(__s);
            free(__ptr);
            free(__s_00);
            free(__s_01);
            free(__s_02);
            free(__s_03);
            goto LAB_00011b64;
          }
          FUN_000161b0(__s_02 + sVar3,0x800 - sVar3,":%d:%d:%d:%d:%d:%d",local_254._2_2_,
                       local_258._2_2_,(uint)local_254 & 0xffff,(uint)local_250 & 0xffff,
                       (int)(short)local_258,local_250._2_2_);
        } while (uVar9 != 6);
        uVar9 = 0;
        pfVar7 = &local_25c;
        do {
          uVar1 = uVar9 & 0xff;
          uVar9 = uVar9 + 1;
          piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x14);
          iVar2 = (**(code **)(*piVar4 + 0x60))(piVar4,1 << uVar1,pfVar7);
          if (iVar2 != 0) {
            audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0xfa,
                       "getSpeakerDelay failed\n");
            free(__s);
            free(__ptr);
            free(__s_00);
            free(__s_01);
            free(__s_02);
            free(__s_03);
            goto LAB_00011708;
          }
          pfVar7 = pfVar7 + 1;
        } while (uVar9 != 6);
        memset(__ptr,0,0x200);
        dVar13 = (double)local_24c;
        dVar14 = (double)local_254;
        dVar10 = (double)local_248;
        dVar12 = (double)local_250;
        dVar11 = (double)local_258;
        dVar15 = (double)local_25c;
        FUN_000161b0(__ptr,0x200,"delay:%f:%f:%f:%f:%f:%f");
        piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x14);
        iVar2 = (**(code **)(*piVar4 + 0xe0))(piVar4,&local_264);
        if (iVar2 == 0) {
          memset(__s_03,0,0x1000);
          FUN_000161b0(__s_03,0x1000,&DAT_0001624c);
          uVar9 = 0;
          while( true ) {
            local_25c = (float)(1 << (uVar9 & 0xff));
            piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x14);
            iVar2 = (**(code **)(*piVar4 + 0x80))(piVar4,&local_25c);
            if (iVar2 != 0) break;
            sVar3 = strlen(__s_03);
            pfVar7 = &local_25c;
            do {
              pfVar8 = pfVar7 + 7;
              uVar6 = (undefined4)((ulonglong)dVar15 >> 0x20);
              dVar15 = (double)CONCAT44(uVar6,(uint)*(ushort *)(pfVar7 + 2));
              FUN_000161b0(__s_03 + sVar3,0x1000 - sVar3,":%d:%d:%f:%f:%d:%d:%d",pfVar7[1],
                           (uint)*(ushort *)(pfVar7 + 2),uVar6,(double)pfVar7[3],(double)pfVar7[4],
                           pfVar7[5],pfVar7[6],pfVar7[7]);
              sVar3 = strlen(__s_03);
              pfVar7 = pfVar8;
            } while (afStack_2c != pfVar8);
            uVar9 = uVar9 + 1;
            if (uVar9 == 6) {
              FUN_000161b0(param_4,param_5,"dsp sync:%s:%s:%s:%s:%s:%s:loud:%d:%d:%d:%s:%s","A0101",
                           __s,__ptr,__s_00,__s_01,__s_02,local_264 & 0xffff,local_264._2_2_,
                           local_260,__s_03,&DAT_000164bc);
              free(__s);
              free(__ptr);
              free(__s_00);
              free(__s_01);
              free(__s_02);
              free(__s_03);
              sVar3 = strlen(param_4);
              return sVar3;
            }
          }
          audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x120,
                     "getEqualizer failed\n");
          free(__s);
          free(__ptr);
          free(__s_00);
          free(__s_01);
          free(__s_02);
          free(__s_03);
        }
        else {
          audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x10a,
                     "getLoudness failed\n",dVar11,dVar14,dVar12,dVar13,dVar10);
          free(__s);
          free(__ptr);
          free(__s_00);
          free(__s_01);
          free(__s_02);
          free(__s_03);
        }
LAB_00011708:
        builtin_strncpy(param_4,"[fail]",7);
        return 7;
      }
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x70,
                 "getMasterVolume failed\n");
      free(__s);
      free(__ptr);
      free(__s_00);
      free(__s_01);
      free(__s_02);
      free(__s_03);
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x53,
                 "getSpeakerOutPut failed\n");
      free(__s);
      free(__ptr);
      free(__s_00);
      free(__s_01);
      free(__s_02);
      free(__s_03);
    }
LAB_00011b64:
    builtin_strncpy(param_4,"[fail]",7);
    return 7;
  }
  free(__s);
LAB_00011d8a:
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (__s_00 != (char *)0x0) {
    free(__s_00);
  }
  if (__s_01 != (char *)0x0) {
    free(__s_01);
  }
  if (__s_02 != (char *)0x0) {
    free(__s_02);
  }
  if (__s_03 != (char *)0x0) {
    free(__s_03);
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x42,"alloc data failed\n");
  builtin_strncpy(param_4,"[fail]",7);
  return 7;
}
