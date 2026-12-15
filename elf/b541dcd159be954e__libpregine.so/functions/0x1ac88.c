// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 GL_TaskSleep、lseek64、__android_log_print、_SOBJ_ReadErr_Handle、Value，使用字符串 "StreamObject"，并访问全局量 LAB_0001b20c，根据条件分支处理。
// 名称：FUN_0001ac88
// 地址：0x1ac88
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ac88(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint extraout_r2;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int extraout_r3;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  bool bVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  longlong lVar21;
  uint *local_48;

  if (param_1[0x8e7] == 1) {
    GL_TaskSleep(10);
    return 0;
  }
  puVar17 = (uint *)(param_1 + 0x196);
  if (param_1[0x197] == -1 && *puVar17 == 0xffffffff) {
    uVar19 = *(undefined8 *)(param_1 + 0x198);
  }
  else {
    iVar12 = param_1[0x8c4];
    lVar21 = (ulonglong)(uint)param_1[0x13] * (ulonglong)*puVar17;
    uVar1 = (undefined4)lVar21;
    iVar2 = param_1[0x13] * param_1[0x197] + (int)((ulonglong)lVar21 >> 0x20);
    if (iVar12 == 0) {
      lVar21 = lseek64(param_1[2],CONCAT44(iVar2,uVar1),0);
    }
    else {
      if (*(code **)(iVar12 + 0x18) == (code *)0x0) {
        __android_log_print(5,"StreamObject","[SOBJ ERR] psobj->pvod_driver->pfSeek is NULL\n");
        __android_log_print(5,"StreamObject","[SOBJ ERR] psobj->pvod_driver is 0x%x\n",
                            param_1[0x8c4]);
        __android_log_print(5,"StreamObject","[SOBJ ERR] psobj is 0x%x\n",param_1);
        _SOBJ_ReadErr_Handle(param_1,0xffffffff);
        return 0xfffffff7;
      }
      lVar21 = (**(code **)(iVar12 + 0x18))(uVar1,iVar2,*(undefined4 *)(iVar12 + 8));
    }
    uVar1 = (undefined4)((ulonglong)lVar21 >> 0x20);
    if (lVar21 < 0) {
      __android_log_print(5,"StreamObject","[SOBJ ERR] Seek Return Value (%llu) is illegal!!\n",
                          uVar1,lVar21);
      if (param_1[0x8c4] == 0) {
        _SOBJ_ReadErr_Handle(param_1,3);
      }
      else {
        _SOBJ_ReadErr_Handle(param_1,0xffffffff);
      }
      puVar17[0] = 0xff;
      puVar17[1] = 0;
      return 0xfffffff7;
    }
    uVar19 = __aeabi_ldivmod((int)lVar21,uVar1,param_1[0x13],0);
    *(undefined8 *)(param_1 + 0x198) = uVar19;
    puVar17[0] = 0xff;
    puVar17[1] = 0;
  }
  uVar14 = (uint)((ulonglong)uVar19 >> 0x20);
  uVar11 = (uint)uVar19;
  local_48 = (uint *)(param_1 + 0x198);
  uVar4 = param_1[0x19c];
  uVar7 = param_1[0x19d];
  bVar18 = uVar14 <= uVar7;
  if (uVar7 == uVar14) {
    bVar18 = uVar11 <= uVar4;
  }
  if (!bVar18) {
    if (*param_1 - 4U < 2) {
      while (iVar2 = STRM_BUF_GetStreamSize(param_1[0xc]), iVar2 != 0) {
        GL_SemaphoreTake(param_1[7],0xffffffff);
        iVar2 = param_1[0x8c5];
        GL_SemaphoreGive(param_1[7]);
        if (iVar2 != 0) {
          return 0;
        }
        GL_TaskSleep(2);
      }
    }
    FUN_0001abb0(param_1);
    return 0;
  }
  puVar16 = (uint *)(param_1 + 0x19a);
  uVar5 = *puVar16;
  uVar8 = param_1[0x19b];
  if (uVar8 != 0 || uVar5 != 0) {
    piVar10 = param_1 + 0x8f0;
    puVar15 = (uint *)(param_1 + 0x8fe);
    param_1[0x8ef] = 0xb0f;
    strncpy((char *)piVar10,"_SOBJ_READ_NEXT",0x32);
    uVar13 = *puVar15;
    iVar2 = param_1[0x8ff];
    *puVar15 = uVar13 + 1;
    param_1[0x8ff] = iVar2 + (uint)(0xfffffffe < uVar13);
    bVar18 = uVar14 <= uVar8;
    if (uVar8 == uVar14) {
      bVar18 = uVar11 <= uVar5;
    }
    if (!bVar18) {
      param_1[0x8ef] = 0xb12;
      strncpy((char *)piVar10,"_SOBJ_READ_NEXT",0x32);
      *puVar15 = uVar13 + 2;
      param_1[0x8ff] = iVar2 + (uint)(0xfffffffd < uVar13);
      GL_SemaphoreTake(param_1[7],0xffffffff);
      if (param_1[0x8c5] == 0) {
        puVar16[0] = 0;
        puVar16[1] = 0;
        param_1[1] = 1;
        _SOBJ_Notify(param_1,2);
      }
      GL_SemaphoreGive(param_1[7]);
      param_1[0x8ef] = 0xb14;
      strncpy((char *)piVar10,"_SOBJ_READ_NEXT",0x32);
      uVar4 = *puVar15;
      *puVar15 = uVar4 + 1;
      param_1[0x8ff] = param_1[0x8ff] + (uint)(0xfffffffe < uVar4);
      return 0;
    }
  }
  if ((uint)param_1[0x8e5] <= (uint)param_1[0x8e6]) {
    param_1[0x8e6] = 0;
    param_1[0x8ba] = 0;
    param_1[0x8bb] = 0;
    puVar17 = (uint *)(param_1 + 0x8fe);
    __android_log_print(5,"StreamObject","[SOBJ ERR] Send READ ERROR to PE at line %d .\n",0xb40);
    param_1[0x8ef] = 0xb41;
    strncpy((char *)(param_1 + 0x8f0),"_SOBJ_READ_NEXT",0x32);
    uVar4 = *puVar17;
    *puVar17 = uVar4 + 1;
    param_1[0x8ff] = param_1[0x8ff] + (uint)(0xfffffffe < uVar4);
    if (param_1[0x8c4] == 0) {
      _SOBJ_ReadErr_Handle(param_1,3);
    }
    else {
      _SOBJ_ReadErr_Handle(param_1,0xffffffff);
    }
    param_1[0x8ef] = 0xb4a;
    strncpy((char *)(param_1 + 0x8f0),"_SOBJ_READ_NEXT",0x32);
    uVar4 = *puVar17;
    *puVar17 = uVar4 + 1;
    param_1[0x8ff] = param_1[0x8ff] + (uint)(0xfffffffe < uVar4);
    return 0xfffffff7;
  }
  uVar13 = (uVar4 + 1) - uVar11;
  uVar4 = ((uVar7 + (0xfffffffe < uVar4)) - uVar14) - (uint)(uVar4 + 1 < uVar11);
  bVar18 = uVar14 <= uVar8;
  if (uVar8 == uVar14) {
    bVar18 = uVar11 <= uVar5;
  }
  if (uVar5 == 0 && uVar8 == 0) {
    bVar18 = false;
  }
  if (bVar18) {
    uVar7 = (uVar5 + 1) - uVar11;
    uVar11 = ((uVar8 + (0xfffffffe < uVar5)) - uVar14) - (uint)(uVar5 + 1 < uVar11);
    bVar18 = uVar4 <= uVar11;
    if (uVar11 == uVar4) {
      bVar18 = uVar13 <= uVar7;
    }
    if (!bVar18) {
      uVar13 = uVar7;
      uVar4 = uVar11;
    }
  }
  uVar11 = param_1[0x13];
  uVar20 = __aeabi_uldivmod(param_3,param_4,uVar11,0);
  uVar7 = (uint)(uVar20 >> 0x20);
  bVar18 = uVar7 <= uVar4;
  if (uVar4 == uVar7) {
    bVar18 = (uint)uVar20 <= uVar13;
  }
  if (!bVar18) {
    uVar20 = CONCAT44(uVar4,uVar13);
  }
  lVar21 = (uVar20 & 0xffffffff) * (ulonglong)uVar11;
  uVar4 = (uint)lVar21;
  iVar2 = uVar4 + extraout_r2;
  iVar12 = uVar11 * (int)(uVar20 >> 0x20) + (int)((ulonglong)lVar21 >> 0x20) +
           extraout_r3 + (uint)CARRY4(uVar4,extraout_r2);
  if (iVar2 == 0 && iVar12 == 0) {
    param_1[0x8ba] = iVar2;
    param_1[0x8bb] = iVar12;
    return 0;
  }
  param_1[0x8e2] = iVar2;
  param_1[0x8e3] = iVar12;
  uVar4 = STRM_BUF_GetFreeSize(param_1[0xc]);
  if (param_1[0x8e3] == 0 && (uint)param_1[0x8e2] < uVar4) {
    piVar10 = param_1 + 0x8f0;
    puVar16 = (uint *)(param_1 + 0x8fe);
    strncpy((char *)piVar10,"_SOBJ_READ_NEXT",0x32);
    uVar4 = *puVar16;
    iVar6 = param_1[0x8ff];
    *(undefined1 *)(param_1 + 0x8e0) = 1;
    param_1[0x8ef] = 0xb6b;
    g_dSOBJReadingFlg = 1;
    strncpy((char *)piVar10,"_SOBJ_READ_NEXT",0x32);
    iVar6 = iVar6 + (uint)(0xfffffffd < uVar4);
    *puVar16 = uVar4 + 2;
    param_1[0x8ff] = iVar6;
    iVar6 = (*(code *)param_1[0x902])(param_1,iVar6,iVar2,iVar12);
    param_1[0x8ef] = 0xb6d;
    strncpy((char *)piVar10,"_SOBJ_READ_NEXT",0x32);
    uVar4 = *puVar16;
    iVar3 = param_1[0x8ff];
    g_dSOBJReadingFlg = 0;
    *puVar16 = uVar4 + 1;
    param_1[0x8ff] = iVar3 + (uint)(0xfffffffe < uVar4);
    param_1[0x8e1] = param_1[0x8e1] + 1;
    *(undefined1 *)(param_1 + 0x8e0) = 0;
    if (iVar6 < 0) {
      param_1[0x8ef] = 0xb75;
      strncpy((char *)piVar10,"_SOBJ_READ_NEXT",0x32);
      iVar9 = param_1[0x8ee] + 1;
      bVar18 = iVar9 == 1;
      *puVar16 = uVar4 + 2;
      param_1[0x8ff] = iVar3 + (uint)(0xfffffffd < uVar4);
      iVar3 = param_1[0x8e6] + 1;
      param_1[0x8ee] = iVar9;
      if (bVar18) {
        iVar9 = 0x23b4;
      }
      param_1[0x8e6] = iVar3;
      if (bVar18) {
        iVar3 = param_1[0x198];
      }
      if (bVar18) {
        *(int *)((int)param_1 + iVar9) = iVar3;
      }
      __android_log_print(5,"StreamObject","\n\n[SOBJ ERR] SOBJ (psobj = 0x%x) Read Err!!(%d) \n",
                          param_1,0xb98);
      uVar19 = CONCAT44(iVar12,iVar2);
      __android_log_print(5,"StreamObject","[SOBJ ERR] wanted size = %llu\n");
      __android_log_print(5,"StreamObject","[SOBJ ERR] return value from read operation = %d\n",
                          iVar6,uVar19);
      __android_log_print(5,"StreamObject","[SOBJ ERR] psobj->input_media.read_ptr = %llu\n",
                          local_48,*local_48,param_1[0x199]);
      uVar19 = *(undefined8 *)puVar17;
      __android_log_print(5,"StreamObject","[SOBJ ERR] psobj->input_media.seek_ptr = %llu\n");
      __android_log_print(5,"StreamObject","[SOBJ ERR] psobj->dReadFailSPN = %x\n",param_1[0x8ed],
                          uVar19);
      __android_log_print(5,"StreamObject","[SOBJ ERR] psobj->dReadFailCount = %x\n",param_1[0x8ee])
      ;
      *puVar17 = *local_48;
      param_1[0x197] = param_1[0x199];
      if (param_1[0x12] == 3) {
        piVar10 = param_1 + 0x8bc;
        if (*piVar10 != 0 || param_1[0x8bd] != 0) {
          piVar10[0] = 0;
          piVar10[1] = 0;
        }
        piVar10 = param_1 + 0x8be;
        if (param_1[0x8bf] != 0 || *piVar10 != 0) {
          piVar10[0] = 0;
          piVar10[1] = 0;
          return 0;
        }
      }
    }
    else if (iVar6 != 0) {
      if (iVar6 >> 0x1f == iVar12 && iVar6 == iVar2) {
        param_1[0x8ef] = 0xc0c;
        strncpy((char *)piVar10,"_SOBJ_READ_NEXT",0x32);
        *puVar16 = uVar4 + 2;
        param_1[0x8ff] = iVar3 + (uint)(0xfffffffd < uVar4);
        GL_SemaphoreTake(param_1[0xb],0xffffffff);
        param_1[0x8ef] = 0xc0e;
        strncpy((char *)piVar10,"_SOBJ_READ_NEXT",0x32);
        uVar4 = *puVar16;
        *puVar16 = uVar4 + 1;
        param_1[0x8ff] = param_1[0x8ff] + (uint)(0xfffffffe < uVar4);
        if (param_1[0x8d6] != 0) {
          FUN_0001aa84(param_1);
        }
        param_1[0x8ef] = 0xc12;
        strncpy((char *)piVar10,"_SOBJ_READ_NEXT",0x32);
        uVar4 = *puVar16;
        *puVar16 = uVar4 + 1;
        param_1[0x8ff] = param_1[0x8ff] + (uint)(0xfffffffe < uVar4);
        GL_SemaphoreGive(param_1[0xb]);
        param_1[0x8ef] = 0xc14;
        strncpy((char *)piVar10,"_SOBJ_READ_NEXT",0x32);
        uVar4 = *puVar16;
        *puVar16 = uVar4 + 1;
        param_1[0x8ff] = param_1[0x8ff] + (uint)(0xfffffffe < uVar4);
        param_1[0x8e6] = 0;
        param_1[0x8ee] = 0;
        param_1[0x8ed] = 0;
        lVar21 = __aeabi_uldivmod(iVar2,iVar12,param_1[0x13],0);
        *(longlong *)local_48 = lVar21 + *(longlong *)local_48;
        if (param_1[0x12] == 3) {
          piVar10 = param_1 + 0x8be;
          iVar6 = param_1[0x8bf];
          if ((*piVar10 != 0 || iVar6 != 0) &&
             (__android_log_print(5,"StreamObject","[SOBJ WARNING]ReadSize (%llu) ResByte (%llu)\n",
                                  iVar6,iVar2,iVar12,*piVar10,iVar6),
             param_1[0x8bf] == iVar12 && *piVar10 == iVar2)) {
            uVar4 = *local_48;
            *local_48 = uVar4 + 1;
            param_1[0x199] = param_1[0x199] + (uint)(0xfffffffe < uVar4);
            piVar10[0] = 0;
            piVar10[1] = 0;
            param_1[0x8bc] = 0;
            param_1[0x8bd] = 0;
          }
        }
      }
      else {
        if (param_1[0x12] != 3) {
          param_1[0x8ef] = 0xbdc;
          strncpy((char *)piVar10,"_SOBJ_READ_NEXT",0x32);
          iVar9 = param_1[0x8ee] + 1;
          bVar18 = iVar9 == 1;
          *puVar16 = uVar4 + 2;
          param_1[0x8ff] = iVar3 + (uint)(0xfffffffd < uVar4);
          iVar3 = param_1[0x8e6] + 1;
          param_1[0x8ee] = iVar9;
          if (bVar18) {
            iVar9 = 0x23b4;
          }
          param_1[0x8e6] = iVar3;
          if (bVar18) {
            iVar3 = param_1[0x198];
          }
          if (bVar18) {
            *(int *)((int)param_1 + iVar9) = iVar3;
          }
          __android_log_print(5,"StreamObject",
                              "\n\n[SOBJ ERR] SOBJ (psobj = 0x%x) Read Err!!(%d) \n",param_1,0xbfe);
          uVar19 = CONCAT44(iVar12,iVar2);
          __android_log_print(5,"StreamObject","[SOBJ ERR] wanted size = %llu\n");
          __android_log_print(5,"StreamObject","[SOBJ ERR] return value from read operation = %d\n",
                              iVar6,uVar19);
          __android_log_print(5,"StreamObject","[SOBJ ERR] psobj->input_media.read_ptr = %llu\n",
                              local_48,*local_48,param_1[0x199]);
          uVar19 = *(undefined8 *)puVar17;
          __android_log_print(5,"StreamObject","[SOBJ ERR] psobj->input_media.seek_ptr = %llu\n");
          __android_log_print(5,"StreamObject","[SOBJ ERR] psobj->dReadFailSPN = %x\n",
                              param_1[0x8ed],uVar19);
          __android_log_print(5,"StreamObject","[SOBJ ERR] psobj->dReadFailCount = %x\n",
                              param_1[0x8ee]);
          *puVar17 = *local_48;
          param_1[0x197] = param_1[0x199];
          return 0;
        }
        uVar11 = param_1[0x13];
        uVar19 = __aeabi_uidivmod(iVar6,uVar11);
        uVar4 = (uint)((ulonglong)uVar19 >> 0x20);
        uVar14 = *local_48;
        uVar7 = param_1[0x8bc] + uVar4;
        iVar2 = param_1[0x8bd] + (uint)CARRY4(param_1[0x8bc],uVar4);
        *local_48 = uVar14 + (uint)uVar19;
        param_1[0x199] = param_1[0x199] + (uint)CARRY4(uVar14,(uint)uVar19);
        param_1[0x8bc] = uVar7;
        param_1[0x8bd] = iVar2;
        if (uVar7 != 0 || iVar2 != 0) {
          iVar12 = -(uint)(uVar11 < uVar7) - iVar2;
          param_1[0x8be] = uVar11 - uVar7;
          param_1[0x8bf] = iVar12;
          __android_log_print(5,"StreamObject","[SOBJ WARNING]ByteOff (%llu) ResByte (%llu)\n",iVar2
                              ,uVar7,iVar2,uVar11 - uVar7,iVar12);
        }
      }
      if (param_1[0x8d6] != 0) {
        FUN_0001aa84(param_1);
      }
    }
    return 0;
  }
  piVar10 = param_1 + 0x8f0;
  puVar17 = (uint *)(param_1 + 0x8fe);
  strncpy((char *)piVar10,"_SOBJ_READ_NEXT",0x32);
  uVar4 = *puVar17;
  iVar2 = param_1[0x8ff];
  param_1[0x8ef] = 0x807;
  strncpy((char *)piVar10,"_SOBJ_Wait_For_Buf_Consumed",0x32);
  *puVar17 = uVar4 + 2;
  param_1[0x8ff] = iVar2 + (uint)(0xfffffffd < uVar4);
  GL_SemaphoreTake(param_1[0xb],0xffffffff);
  param_1[0x8ef] = 0x809;
  strncpy((char *)piVar10,"_SOBJ_Wait_For_Buf_Consumed",0x32);
  uVar4 = *puVar17;
  iVar2 = param_1[0x8ff];
  *puVar17 = uVar4 + 1;
  param_1[0x8ff] = iVar2 + (uint)(0xfffffffe < uVar4);
  if (param_1[0x8d6] == 0) goto LAB_0001b20c;
  uVar7 = param_1[0x8de];
  if (uVar7 == 0) {
LAB_0001b1ce:
    param_1[0x8de] = uVar7 + 1;
  }
  else {
    iVar12 = __aeabi_uidiv(((param_1[0x8d9] + param_1[0x8d8] + param_1[0x8da] + param_1[0x8db] +
                             param_1[0x8dc] & 0x1fffffffU) >> 7) * 1000,param_1[0x8d7] * uVar7);
    param_1[0x8df] = iVar12;
    if (uVar7 < 5) goto LAB_0001b1ce;
  }
  uVar7 = param_1[0x8dd] + 1;
  iVar12 = uVar7 - (((uint)((ulonglong)uVar7 * 0xcccccccd >> 0x20) & 0xfffffffc) + uVar7 / 5);
  param_1[0x8dd] = iVar12;
  param_1[iVar12 + 0x8d8] = 0;
  param_1[0x8d6] = 0;
LAB_0001b20c:
  param_1[0x8ef] = 0x82e;
  strncpy((char *)piVar10,"_SOBJ_Wait_For_Buf_Consumed",0x32);
  *puVar17 = uVar4 + 2;
  param_1[0x8ff] = iVar2 + (uint)(0xfffffffd < uVar4);
  GL_SemaphoreGive(param_1[0xb]);
  param_1[0x8ef] = 0x830;
  strncpy((char *)piVar10,"_SOBJ_Wait_For_Buf_Consumed",0x32);
  uVar4 = *puVar17;
  *puVar17 = uVar4 + 1;
  param_1[0x8ff] = param_1[0x8ff] + (uint)(0xfffffffe < uVar4);
  GL_TaskSleep(param_1[0x900]);
  return 0;
}
