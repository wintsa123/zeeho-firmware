// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_00074a08、FUN_000710d4、memcpy、FUN_00071e9c，使用字符串 "WPS: Both Label and Display config methods ar…"，并访问全局量 LAB_000712d6_1，根据条件分支处理。
// 名称：FUN_00072800
// 地址：0x72800
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00072800(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  void *__ptr;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  undefined4 local_60;
  undefined1 auStack_5c [4];
  undefined4 local_58;
  undefined *local_50;
  int local_44;

  __ptr = (void *)FUN_000252ba(0x164);
  if (__ptr != (void *)0x0) {
    *(undefined1 **)((int)__ptr + 0x138) = &LAB_000712d6_1;
    *(undefined1 **)((int)__ptr + 0x13c) = &LAB_00071a9a_1;
    *(undefined1 **)((int)__ptr + 0x140) = &LAB_000710aa_1;
    *(int *)((int)__ptr + 0x144) = param_1;
    iVar8 = *(int *)(param_1 + 0xcc);
    *(undefined4 *)((int)__ptr + 0x4c) = *(undefined4 *)(iVar8 + 0x74);
    *(undefined4 *)((int)__ptr + 0x50) = *(undefined4 *)(iVar8 + 0x78);
    *(undefined4 *)((int)__ptr + 0x54) = *(undefined4 *)(iVar8 + 0x7c);
    *(undefined4 *)((int)__ptr + 0x58) = *(undefined4 *)(iVar8 + 0x80);
    *(undefined4 *)((int)__ptr + 0x5c) = *(undefined4 *)(iVar8 + 0x84);
    uVar1 = FUN_00074a08(*(undefined4 *)(iVar8 + 0x90));
    *(ushort *)((int)__ptr + 0xe0) = uVar1;
    if ((uVar1 & 0xc) == 0xc) {
      pcVar4 = "WPS: Both Label and Display config methods are not allowed at the same time";
      uVar3 = 5;
    }
    else {
      uVar2 = FUN_000710d4();
      iVar8 = *(int *)(param_1 + 0xcc);
      *(undefined2 *)((int)__ptr + 0xe0) = uVar2;
      *(undefined2 *)((int)__ptr + 0x9a) = uVar2;
      *(undefined4 *)((int)__ptr + 0x60) = *(undefined4 *)(iVar8 + 0x88);
      *(undefined4 *)((int)__ptr + 100) = *(undefined4 *)(iVar8 + 0x8c);
      iVar8 = *(int *)(param_1 + 0xcc);
      uVar6 = *(uint *)(iVar8 + 0xcc);
      *(char *)((int)__ptr + 0x90) = (char)uVar6;
      memcpy((void *)((int)__ptr + 0x68),(void *)(iVar8 + 0xa4),(uVar6 & 0xff) << 3);
      FUN_00071e9c((int *)(param_1 + 0xcc),(int)__ptr + 0x9c);
      iVar8 = *(int *)(param_1 + 0xd48);
      uVar6 = *(uint *)(*(int *)(param_1 + 0xcc) + 0x94);
      *(uint *)((int)__ptr + 0x94) =
           uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18
      ;
      if (iVar8 != 0) {
        uVar1 = *(ushort *)(param_1 + 0xd4c);
        for (uVar6 = 0; bVar7 = *(byte *)((int)__ptr + 0x98), (uVar6 & 0xffff) < (uint)uVar1;
            uVar6 = uVar6 + 1) {
          uVar5 = *(uint *)(iVar8 + uVar6 * 0x19c);
          if (uVar5 < 2) {
            bVar7 = bVar7 | 1;
LAB_00072930:
            *(byte *)((int)__ptr + 0x98) = bVar7;
          }
          else {
            if (uVar5 == 2) {
              bVar7 = bVar7 | 2;
              goto LAB_00072930;
            }
            if (uVar5 == 3) {
              bVar7 = bVar7 | 4;
              goto LAB_00072930;
            }
          }
        }
      }
      if (*(char *)((int)__ptr + 0x98) == '\0') {
        *(undefined1 *)((int)__ptr + 0x98) = 3;
      }
      *(undefined4 *)((int)__ptr + 0x44) = *(undefined4 *)(param_1 + 0x44);
      *(undefined2 *)((int)__ptr + 0x48) = *(undefined2 *)(param_1 + 0x48);
      FUN_00071976(param_1,__ptr);
      *(undefined2 *)((int)__ptr + 0xe8) = 0x22;
      *(undefined2 *)((int)__ptr + 0xe2) = 0xc;
      memset(auStack_5c,0,0x44);
      local_60 = 0x71211;
      local_58 = 0x71169;
      local_50 = &DAT_000710d3;
      local_44 = param_1;
      iVar8 = FUN_00078864(__ptr,&local_60);
      *(int *)((int)__ptr + 4) = iVar8;
      if (iVar8 != 0) {
        *(void **)(param_1 + 0x338) = __ptr;
        return 0;
      }
      pcVar4 = "Failed to initialize WPS Registrar";
      uVar3 = 2;
    }
    FUN_000204c8(uVar3,pcVar4);
    free(__ptr);
  }
  return 0xffffffff;
}
