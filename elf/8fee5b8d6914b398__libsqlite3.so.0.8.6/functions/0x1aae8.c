// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 LAB_0001abaa、LAB_0001ab0a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001aae8
// 地址：0x1aae8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001aae8(undefined1 *param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  undefined1 **ppuVar8;
  undefined1 *puVar9;
  undefined1 auStack_c8 [12];
  undefined1 *local_bc;
  undefined1 *local_a0 [31];
  undefined1 *local_24;

  memset(local_a0,0,0x80);
  if (param_1 == (undefined1 *)0x0) {
    local_a0[0] = (undefined1 *)0x0;
    local_a0[1] = (undefined1 *)0x0;
LAB_0001abaa:
    ppuVar8 = local_a0 + 1;
    do {
      puVar5 = local_a0[0];
      if ((local_a0[1] != (undefined1 *)0x0) &&
         (puVar5 = local_a0[1], local_a0[0] != (undefined1 *)0x0)) {
        uVar6 = *(uint *)(local_a0[0] + 0x14);
        uVar2 = *(uint *)(local_a0[1] + 0x14);
        puVar5 = auStack_c8;
        puVar9 = local_a0[1];
        while( true ) {
          while (puVar1 = local_a0[0], uVar2 <= uVar6) {
            *(undefined1 **)(puVar5 + 0xc) = puVar9;
            puVar3 = *(undefined1 **)(puVar9 + 0xc);
            if (puVar3 == (undefined1 *)0x0) {
              *(undefined1 **)(puVar9 + 0xc) = puVar1;
              puVar5 = local_bc;
              goto joined_r0x0001abb8;
            }
            local_a0[0] = puVar1;
            puVar5 = puVar9;
            puVar9 = puVar3;
            uVar2 = *(uint *)(puVar3 + 0x14);
          }
          *(undefined1 **)(puVar5 + 0xc) = puVar1;
          local_a0[0] = *(undefined1 **)(puVar1 + 0xc);
          if (local_a0[0] == (undefined1 *)0x0) break;
          uVar6 = *(uint *)(local_a0[0] + 0x14);
          puVar5 = puVar1;
        }
        *(undefined1 **)(puVar1 + 0xc) = puVar9;
        puVar5 = local_bc;
      }
joined_r0x0001abb8:
      local_a0[0] = puVar5;
      if (&local_24 == ppuVar8) {
        return;
      }
      ppuVar8 = ppuVar8 + 1;
      local_a0[1] = *ppuVar8;
    } while( true );
  }
  puVar5 = (undefined1 *)0x0;
LAB_0001ab0a:
  puVar9 = *(undefined1 **)(param_1 + 0xc);
  iVar7 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  ppuVar8 = local_a0;
  while (puVar5 != (undefined1 *)0x0) {
    uVar6 = *(uint *)(puVar5 + 0x14);
    uVar2 = *(uint *)(param_1 + 0x14);
    puVar1 = auStack_c8;
    while( true ) {
      while (uVar2 <= uVar6) {
        *(undefined1 **)(puVar1 + 0xc) = param_1;
        puVar3 = *(undefined1 **)(param_1 + 0xc);
        if (puVar3 == (undefined1 *)0x0) {
          *(undefined1 **)(param_1 + 0xc) = puVar5;
          *ppuVar8 = (undefined1 *)0x0;
          goto joined_r0x0001ab4a;
        }
        puVar1 = param_1;
        param_1 = puVar3;
        uVar2 = *(uint *)(puVar3 + 0x14);
      }
      *(undefined1 **)(puVar1 + 0xc) = puVar5;
      puVar3 = *(undefined1 **)(puVar5 + 0xc);
      if (puVar3 == (undefined1 *)0x0) break;
      uVar6 = *(uint *)(puVar3 + 0x14);
      puVar1 = puVar5;
      puVar5 = puVar3;
    }
    *(undefined1 **)(puVar5 + 0xc) = param_1;
    *ppuVar8 = (undefined1 *)0x0;
joined_r0x0001ab4a:
    if (iVar7 == 0x1e) {
      uVar2 = *(uint *)(local_bc + 0x14);
      uVar6 = *(uint *)(local_24 + 0x14);
      puVar5 = auStack_c8;
      puVar1 = local_24;
      puVar3 = local_bc;
      goto joined_r0x0001ab82;
    }
    ppuVar8 = ppuVar8 + 1;
    iVar7 = iVar7 + 1;
    param_1 = local_bc;
    puVar5 = *ppuVar8;
  }
  local_a0[iVar7] = param_1;
  goto LAB_0001ab5e;
joined_r0x0001ab82:
  if (uVar2 <= uVar6) {
    *(undefined1 **)(puVar5 + 0xc) = puVar3;
    puVar4 = *(undefined1 **)(puVar3 + 0xc);
    if (puVar4 == (undefined1 *)0x0) {
      *(undefined1 **)(puVar3 + 0xc) = puVar1;
      goto LAB_0001abfc;
    }
    uVar2 = *(uint *)(puVar4 + 0x14);
    puVar5 = puVar3;
    puVar3 = puVar4;
    goto joined_r0x0001ab82;
  }
  *(undefined1 **)(puVar5 + 0xc) = puVar1;
  puVar4 = *(undefined1 **)(puVar1 + 0xc);
  if (puVar4 == (undefined1 *)0x0) goto LAB_0001abfa;
  uVar6 = *(uint *)(puVar4 + 0x14);
  puVar5 = puVar1;
  puVar1 = puVar4;
  goto joined_r0x0001ab82;
LAB_0001abfa:
  *(undefined1 **)(puVar1 + 0xc) = puVar3;
LAB_0001abfc:
  local_24 = local_bc;
LAB_0001ab5e:
  if (puVar9 == (undefined1 *)0x0) goto LAB_0001abaa;
  puVar5 = local_a0[0];
  param_1 = puVar9;
  goto LAB_0001ab0a;
}
