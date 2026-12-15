// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT_00030704、DAT_0002aff0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0013e0c8
// 地址：0x13e0c8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0013e0c8(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *__dest;
  undefined *__dest_00;
  undefined4 *puVar4;
  undefined *__src;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint *local_40;
  undefined *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  uint local_30;

  uVar2 = *(uint *)(&DAT_00030704 + param_1);
  if (uVar2 != 0) {
    local_38 = (undefined4 *)(&DAT_0002aff0 + param_1);
    local_34 = (undefined4 *)(&DAT_0002b2f0 + param_1);
    local_3c = &DAT_00030710 + param_1;
    local_30 = 0;
    local_40 = (uint *)(&DAT_000306fc + param_1);
    do {
      if (*local_40 != 0) {
        uVar2 = 0;
        __dest_00 = local_3c + 0x8780;
        __dest = (int *)(local_3c + 0x8ff8);
        puVar4 = local_34 + 0x80;
        __src = local_3c;
        puVar5 = local_34;
        puVar6 = local_38 + 0x40;
        puVar7 = local_38;
        do {
          uVar2 = uVar2 + 1;
          memcpy(__dest_00,__src,0x878);
          *(int **)(__dest_00 + 0x40) = __dest + -0x21e;
          *(undefined4 *)(__dest_00 + 0x85c) = 1;
          *(int **)(__dest_00 + 0x5e0) = __dest + -0x21e;
          *(int *)(__dest_00 + 0x20) = *(int *)(__dest_00 + 0x20) << 1;
          *(int *)(__dest_00 + 0x24) = *(int *)(__dest_00 + 0x24) << 1;
          *(int *)(__dest_00 + 0x28) = *(int *)(__dest_00 + 0x28) << 1;
          *(undefined4 *)(__dest_00 + 0x62c) = *(undefined4 *)(__dest_00 + 0x624);
          memcpy(__dest,__dest_00,0x878);
          __dest[0x10] = (int)__dest;
          __dest[0x178] = (int)__dest;
          __dest_00 = __dest_00 + 0x10f0;
          *__dest = *(int *)(__src + 0x20) + *__dest;
          __dest[1] = __dest[1] + *(int *)(__src + 0x24);
          iVar3 = *(int *)(__src + 0x28);
          __dest[0x18b] = __dest[0x18a];
          __src = __src + 0x878;
          __dest[0x217] = 2;
          uVar1 = *puVar7;
          __dest[2] = iVar3 + __dest[2];
          puVar6[4] = uVar1;
          __dest = __dest + 0x43c;
          *puVar6 = uVar1;
          uVar1 = puVar7[1];
          puVar6[5] = uVar1;
          puVar6[1] = uVar1;
          uVar1 = *puVar5;
          puVar4[8] = uVar1;
          *puVar4 = uVar1;
          uVar1 = puVar5[1];
          puVar4[9] = uVar1;
          puVar4[1] = uVar1;
          uVar1 = puVar5[2];
          puVar4[10] = uVar1;
          puVar4[2] = uVar1;
          uVar1 = puVar5[3];
          puVar4[0xb] = uVar1;
          puVar4[3] = uVar1;
          puVar4 = puVar4 + 0x10;
          puVar5 = puVar5 + 8;
          puVar6 = puVar6 + 8;
          puVar7 = puVar7 + 4;
        } while (uVar2 < *local_40);
        uVar2 = *(uint *)(&DAT_00030704 + param_1);
      }
      local_3c = local_3c + 0x19680;
      local_30 = local_30 + 1;
      local_38 = local_38 + 2;
      local_34 = local_34 + 4;
      local_40 = local_40 + 1;
    } while (local_30 < uVar2);
  }
  return;
}
