// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00034170、FUN_0003cd9c、FUN_00030fde、FUN_0001bb38、malloc，使用字符串 "b._dns-sd._udp."，并访问全局量 LAB_00029552，根据条件分支处理。
// 名称：FUN_0002947c
// 地址：0x2947c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002947c(int param_1,int param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *__ptr;
  size_t __n;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;

  if ((*(short *)(param_3 + 2) == 0xc) && (*param_3 != -0x10)) {
    iVar7 = *(int *)(param_3 + 0x18);
    if (iVar7 == -2) {
      return;
    }
    iVar3 = *(int *)(param_2 + 0x2a4);
    if (param_2 == iVar3 + 0x10c) {
      pcVar6 = "b._dns-sd._udp.";
    }
    else if (param_2 == iVar3 + 0x3b4) {
      pcVar6 = "db._dns-sd._udp.";
    }
    else if (param_2 == iVar3 + 0x65c) {
      pcVar6 = "lb._dns-sd._udp.";
    }
    else if (param_2 == iVar3 + 0x904) {
      pcVar6 = "r._dns-sd._udp.";
    }
    else {
      if (param_2 != iVar3 + 0xbac) {
        pcVar6 = "FoundDomain - unknown question";
        goto LAB_00029552;
      }
      pcVar6 = "dr._dns-sd._udp.";
    }
    if (DAT_0007ad18 != 0) {
      puVar2 = &DAT_00042374;
      if (param_4 != 0) {
        puVar2 = &DAT_00042370;
      }
      uVar1 = FUN_00034170(param_3,*(int *)(param_3 + 0x20) + 4,param_1 + 0x2f);
      FUN_0003cd9c(3,"FoundDomain: %p %s %s Q %##s A %s",iVar7,puVar2,pcVar6,param_2 + 0x170,uVar1);
    }
    if (param_4 == 0) {
      piVar4 = (int *)(iVar3 + 0xe58);
      while (*piVar4 != 0) {
        iVar7 = FUN_00030fde(*(int *)(*piVar4 + 0x28) + 4,*(int *)(param_3 + 0x20) + 4);
        piVar5 = (int *)*piVar4;
        if (iVar7 == 0) {
          piVar4 = piVar5;
        }
        else {
          *piVar4 = *piVar5;
          if (DAT_0007ad18 != 0) {
            uVar1 = FUN_00034170(piVar5 + 2,piVar5[10] + 4,param_1 + 0x2f);
            FUN_0003cd9c(3,"FoundDomain: Deregistering %s",uVar1);
          }
          iVar7 = FUN_0001bb38(param_1,piVar5 + 1);
          if (iVar7 != 0) {
            FUN_0003cd9c(0,"ERROR: FoundDomain - mDNS_Deregister returned %d",iVar7);
          }
        }
      }
    }
    else {
      __ptr = malloc(0x388);
      if (__ptr == (undefined4 *)0x0) {
        pcVar6 = "ERROR: FoundDomain out of memory";
LAB_00029552:
        FUN_0003cd9c(0,pcVar6);
        return;
      }
      FUN_00031a66(__ptr + 1,0,0xfffffffe,0xc,0x1c20,8,4,&LAB_00028b3c_1,__ptr);
      FUN_0003132a(__ptr + 0x5f,pcVar6);
      FUN_000311ba(__ptr + 0x5f,"local");
      __n = FUN_000310a8(*(int *)(param_3 + 0x20) + 4,*(int *)(param_3 + 0x20) + 0x104);
      if (__n < 0x101) {
        memcpy((void *)(__ptr[10] + 4),(void *)(*(int *)(param_3 + 0x20) + 4),__n);
      }
      else {
        *(undefined1 *)(__ptr[10] + 4) = 0;
      }
      if (DAT_0007ad18 != 0) {
        uVar1 = FUN_00034170(__ptr + 2,__ptr[10] + 4,param_1 + 0x2f);
        FUN_0003cd9c(3,"FoundDomain: Registering %s",uVar1);
      }
      iVar7 = FUN_0001b950(param_1,__ptr + 1);
      if (iVar7 != 0) {
        FUN_0003cd9c(0,"ERROR: FoundDomain - mDNS_Register returned %d",iVar7);
        free(__ptr);
        return;
      }
      *__ptr = *(undefined4 *)(iVar3 + 0xe58);
      *(undefined4 **)(iVar3 + 0xe58) = __ptr;
    }
  }
  return;
}
