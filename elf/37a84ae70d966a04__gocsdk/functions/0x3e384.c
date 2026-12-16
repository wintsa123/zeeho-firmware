// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00087bc0、get_time_s、FUN_0001e62c、get_log_level、__android_log_print，使用字符串 "%s %ld B/s len:%d"，并访问全局量 DAT_000c3768，根据条件分支处理。
// 名称：FUN_0003e384
// 地址：0x3e384
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0003e384(int param_1,int param_2,int param_3,uint param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  size_t __n;
  int *piVar9;
  int *piVar8;
  uint uVar10;
  size_t __n_00;
  undefined **ppuStack_1e70;
  undefined4 local_1e6c;
  undefined4 local_1e68;
  undefined8 local_1e60;
  undefined8 local_1e58;
  int aiStack_1e50 [1920];
  int iStack_50;
  int iStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = FUN_00087bc0(param_4 >> 1);
  iVar3 = get_time_s();
  if (DAT_000c3768 == 0) {
    DAT_000c376c = DAT_000c376c + param_4;
    DAT_000c3768 = iVar3;
  }
  else {
    DAT_000c376c = DAT_000c376c + param_4;
    if (0 < iVar3 - DAT_000c3768) {
      iVar4 = FUN_0001e62c();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        uVar5 = param_4;
        uVar6 = FUN_00087bc0(DAT_000c376c,iVar3 - DAT_000c3768);
        __android_log_print(4,&DAT_00088cf8,"%s %ld B/s len:%d","apm_speaker_ref",uVar6,uVar5);
      }
      DAT_000c376c = 0;
      DAT_000c3768 = iVar3;
    }
  }
  iVar3 = DAT_000b17f0;
  uVar5 = 0;
  if (DAT_000c0b70 != (int *)0x0) {
    if (param_1 == DAT_000b17f0) {
      if (0 < iVar2) {
        iVar3 = 0;
        iVar4 = 0;
        do {
          puVar1 = (undefined2 *)(param_3 + iVar3);
          iVar3 = iVar3 + param_2 * 2;
          (&DAT_000c3f40)[iVar4] = *puVar1;
          iVar4 = iVar4 + 1;
        } while (iVar2 != iVar4);
      }
      __n = iVar2 * 2;
      if ((int)__n < 0x7d1) {
        iVar2 = param_1;
      }
      else {
        iVar2 = FUN_0001e62c();
        if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
          iVar2 = DAT_000b17f0;
        }
        else {
          __android_log_print(6,&DAT_00088cf8,"%d fatal out_size:%d size:%d",0x18c,__n,param_4);
          iVar2 = DAT_000b17f0;
        }
      }
    }
    else {
      if (0 < iVar2) {
        iVar4 = 0;
        iVar7 = 0;
        do {
          puVar1 = (undefined2 *)(param_3 + iVar4);
          iVar4 = iVar4 + param_2 * 2;
          (&DAT_000c3770)[iVar7] = *puVar1;
          iVar7 = iVar7 + 1;
        } while (iVar2 != iVar7);
      }
      if (DAT_000c267c == 0) {
        DAT_000c0b74 = FUN_00040b8c(0,param_1,iVar3,1);
      }
      iVar2 = FUN_00040cd8(DAT_000c0b74,&DAT_000c3770,iVar2,&DAT_000c3f40);
      __n = iVar2 * 2;
      if (__n < 0x7d1) {
        iVar2 = DAT_000b17f0;
      }
      else {
        iVar2 = FUN_0001e62c();
        if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
          iVar2 = DAT_000b17f0;
        }
        else {
          __android_log_print(6,&DAT_00088cf8,"%d fatal out_size:%d size:%d",0x186,__n,param_4);
          iVar2 = DAT_000b17f0;
        }
      }
    }
    uVar10 = (iVar2 / 100) * 2;
    uVar5 = param_4;
    if (__n + DAT_000c2674 < uVar10) {
      memcpy(&DAT_000c1c74 + DAT_000c2674,&DAT_000c3f40,__n);
      DAT_000c2674 = __n + DAT_000c2674;
    }
    else {
      __n_00 = uVar10 - DAT_000c2674;
      memcpy(&DAT_000c1c74 + DAT_000c2674,&DAT_000c3f40,__n_00);
      iVar2 = FUN_00020d88();
      if ((iVar2 != 0) && (DAT_000c2678 == '\0')) {
        ppuStack_1e70 = &PTR_LAB_0003f880_1_000af020;
        piVar9 = aiStack_1e50;
        do {
          piVar8 = (int *)((int)piVar9 + 2);
          *(undefined2 *)piVar9 = 0;
          piVar9 = piVar8;
        } while (piVar8 != &iStack_50);
        *piVar8 = 0;
        local_1e68 = 0;
        local_1e6c = 0;
        iStack_4c = DAT_000b17f0;
        uStack_40 = 2;
        uStack_44 = 4;
        local_1e60 = 0xff;
        uStack_3c = 0xffffffff;
        iVar2 = DAT_000b17f0 / 100;
        uStack_38 = 1;
        local_48 = 1;
        local_1e58 = 0xff;
        memcpy(aiStack_1e50,&DAT_000c1c74,iVar2 * 2);
        *piVar8 = iVar2;
        iVar2 = (**(code **)(*DAT_000c0b70 + 0x3c))(DAT_000c0b70,&ppuStack_1e70);
        if (((iVar2 != 0) && (iVar3 = FUN_0001e62c(), iVar3 != 0)) &&
           (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_00088cf8,"anlayze  : %d\n",iVar2);
        }
      }
      memcpy(&DAT_000c1c74,(void *)((int)&DAT_000c3f40 + __n_00),__n - __n_00);
      DAT_000c2674 = __n - __n_00;
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
