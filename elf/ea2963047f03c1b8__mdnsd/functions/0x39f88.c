// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030fde、FUN_0003cd9c、malloc、FUN_00036178、FUN_000310a8，使用字符串 "register_service_instance: domain %##s alread…"，并访问全局量 DAT_00041dcf，根据条件分支处理。
// 名称：FUN_00039f88
// 地址：0x39f88
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00039f88(int param_1,void *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  size_t __n;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 uVar9;
  int *piVar10;
  undefined4 uVar11;
  int local_2c [2];

  if (*(ushort *)(param_1 + 0x94) < 0x109) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(ushort *)(param_1 + 0x94) - 0x108;
  }
  iVar2 = FUN_00030fde(param_2,&DAT_00041dcf);
  uVar6 = *(uint *)(param_1 + 0x88);
  uVar11 = *(undefined4 *)(param_1 + 0x90);
  uVar8 = (uVar6 & 0x3ffff) >> 0x11;
  if ((int)(uVar6 << 0xb) < 0) {
    uVar8 = uVar8 | 2;
  }
  if ((int)(uVar6 << 0x14) < 0) {
    uVar8 = uVar8 | 4;
  }
  if ((int)(uVar6 << 7) < 0) {
    uVar8 = uVar8 | 8;
  }
  if ((*(char *)(param_1 + 0x5cf) != '\0') && (iVar2 == 0)) {
    uVar11 = 0;
  }
  for (piVar10 = (int *)(param_1 + 0x6dc); *piVar10 != 0; piVar10 = (int *)*piVar10) {
    iVar4 = FUN_00030fde(*piVar10 + 0x10,param_2);
    if (iVar4 != 0) {
      FUN_0003cd9c(0,"register_service_instance: domain %##s already registered for %#s.%##s",
                   param_2,param_1 + 0x9e,param_1 + 0x4cf);
      return -0x1000b;
    }
  }
  puVar3 = malloc(iVar7 + 0xf40);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00036178("ERROR: malloc");
    iVar7 = -0x10003;
  }
  else {
    cVar1 = *(char *)(param_1 + 0x5cf);
    *puVar3 = 0;
    puVar3[1] = param_1;
    *(undefined2 *)(puVar3 + 3) = 0;
    if (cVar1 == '\0') {
      uVar9 = 0;
    }
    else {
      uVar9 = 0;
      if (iVar2 != 0) {
        uVar9 = 1;
      }
    }
    *(undefined1 *)((int)puVar3 + 0xf) = 0;
    *(undefined1 *)((int)puVar3 + 0xe) = uVar9;
    __n = FUN_000310a8(param_2,(int)param_2 + 0x100);
    if (__n < 0x101) {
      memcpy(puVar3 + 4,param_2,__n);
    }
    else {
      *(undefined1 *)(puVar3 + 4) = 0;
    }
    cVar1 = *(char *)(param_1 + 0x6d8);
    uVar5 = *(undefined4 *)(param_1 + 0x6d4);
    puVar3[0x4a] = 0;
    if (cVar1 == '\0') {
      uVar5 = FUN_00039ed8(uVar5,param_1 + 0xde);
      puVar3[2] = uVar5;
    }
    else {
      local_2c[0] = 0;
      uVar5 = FUN_00039ed8(uVar5,param_1 + 0xde,local_2c);
      puVar3[2] = uVar5;
      if (local_2c[0] != 0) {
        puVar3[0x4a] = local_2c[0];
      }
    }
    if ((*(int *)(param_1 + 0x6d4) != 0) && (puVar3[2] == 0)) {
      FUN_00036b80(puVar3);
                    /* WARNING: Subroutine does not return */
      FUN_000361c4("ERROR: malloc");
    }
    iVar7 = 0;
    if (*(char *)(param_1 + 0x5d0) != '\0') {
      iVar7 = param_1 + 0x5d0;
    }
    iVar7 = FUN_0001c1c4(&DAT_0007ad20,puVar3 + 0x44,param_1 + 0x9e,param_1 + 0x4cf,param_2,iVar7,
                         *(undefined2 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0x98),
                         *(undefined2 *)(param_1 + 0x94),puVar3[2],*(int *)(param_1 + 0x6d4),uVar11,
                         0x398f9,puVar3,uVar8);
    if (iVar7 == 0) {
      *piVar10 = (int)puVar3;
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(1,"%3d: DNSServiceRegister(%##s, %u) ADDED",*(undefined4 *)(puVar3[1] + 8),
                     puVar3[0x216],
                     CONCAT11(*(undefined1 *)(param_1 + 0x9c),*(undefined1 *)(param_1 + 0x9d)));
      }
      if (DAT_0007ad10 == 0) {
        iVar7 = 0;
      }
      else {
        FUN_00038404(puVar3 + 0x20e,param_1,1);
      }
    }
    else {
      FUN_0003cd9c(0,"register_service_instance %#s.%##s%##s error %d",param_1 + 0x9e,
                   param_1 + 0x4cf,param_2,iVar7);
      FUN_00036b80(puVar3);
    }
  }
  return iVar7;
}
