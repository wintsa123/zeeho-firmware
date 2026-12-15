// 功能：发起 CSR PSKey 写入：分配并填充 key id/长度/数据，调用 BCCMD 0x7003 写命令并记录待处理 key id。
// 名称：csr_pskey_write
// 地址：0x789ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 csr_pskey_write(int param_1,undefined8 *param_2,uint param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined2 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;

  if ((param_1 != 0 && (int)(param_3 * 2) < 0xf0) &&
     (puVar1 = (undefined2 *)btMalloc(param_3 * 2 + 6), puVar1 != (undefined2 *)0x0)) {
    *puVar1 = (short)param_1;
    puVar1[1] = (short)param_3;
    puVar1[2] = 0;
    if (param_3 != 0) {
      puVar4 = (undefined8 *)(puVar1 + 3);
      uVar6 = param_3 - 1 & 0xffff;
      if (uVar6 < 9 || param_2 < puVar1 + 0xb && puVar4 < param_2 + 2) {
        puVar5 = puVar1 + 2;
        puVar8 = (undefined2 *)((int)param_2 + -2);
        do {
          puVar8 = puVar8 + 1;
          puVar5 = puVar5 + 1;
          *puVar5 = *puVar8;
        } while (puVar8 != (undefined2 *)((int)param_2 + uVar6 * 2));
      }
      else {
        puVar7 = param_2;
        do {
          uVar9 = *puVar7;
          uVar10 = puVar7[1];
          puVar7 = puVar7 + 2;
          *puVar4 = uVar9;
          puVar4[1] = uVar10;
          puVar4 = puVar4 + 2;
        } while (puVar7 != param_2 + 2 + ((param_3 >> 3) - 1 & 0xffff) * 2);
        uVar6 = param_3 & 0xfff8;
        if (param_3 != (param_3 & 0xfffffff8)) {
          uVar2 = uVar6 + 3;
          puVar1[uVar2] = *(undefined2 *)((int)param_2 + uVar6 * 2);
          if (uVar6 + 1 < param_3) {
            puVar1[uVar6 + 4] = *(undefined2 *)((int)param_2 + (uVar6 + 1) * 2);
            if ((uVar6 + 2 < param_3) &&
               (puVar1[uVar6 + 5] = *(undefined2 *)((int)param_2 + (uVar6 + 2) * 2), uVar2 < param_3
               )) {
              puVar1[uVar6 + 6] = *(undefined2 *)((int)param_2 + uVar2 * 2);
              if (uVar6 + 4 < param_3) {
                puVar1[uVar6 + 7] = *(undefined2 *)((int)param_2 + (uVar6 + 4) * 2);
                if (uVar6 + 5 < param_3) {
                  puVar1[uVar6 + 8] = *(undefined2 *)((int)param_2 + (uVar6 + 5) * 2);
                  if (uVar6 + 6 < param_3) {
                    puVar1[uVar6 + 9] = *(undefined2 *)((int)param_2 + (uVar6 + 6) * 2);
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar3 = hci_send_bccmd_packet(1,0x7003,puVar1,param_3 + 3 & 0xffff);
    if (iVar3 == 0) {
      btFree(puVar1);
      DAT_00179c06 = (short)param_1;
      return 1;
    }
    btFree(puVar1);
  }
  return 0;
}
