// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __stack_chk_fail、FUN_001bba4c、L2CA_DisconnectReq、CsrSchedTimerSet、CsrMblkMallocCreateMeta，操作全局量 DAT_0047f2a8、LAB_001bbd44，根据条件分支处理，包含循环遍历。
// 名称：FUN_001bbcf4
// 地址：0x1bbcf4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001bbcf4(uint param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;

  local_1c = __stack_chk_guard;
  piVar5 = (int *)DAT_0047f2a8;
  do {
    if (piVar5 == (int *)0x0) {
LAB_001bbd44:
      if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if (*(ushort *)(piVar5 + 2) == param_1) {
      uVar4 = (*(byte *)((int)piVar5 + 0x11) & 0x1f) >> 3;
      *(byte *)((int)piVar5 + 0x11) =
           *(byte *)((int)piVar5 + 0x11) & 0xe7 | (byte)((uVar4 + 3 & 3) << 3);
      if (uVar4 == 0) {
        if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1a) < 0) {
          FUN_001bba4c(0xeeee,piVar5);
        }
        piVar5[6] = 0;
        *(byte *)((int)piVar5 + 0x11) = *(byte *)((int)piVar5 + 0x11) | 2;
        L2CA_DisconnectReq(*(undefined2 *)(piVar5 + 2));
      }
      else {
        uVar2 = CsrSchedTimerSet(10000000,0x1bbcf5,param_1,0);
        local_20[0] = 0;
        piVar5[6] = uVar2;
        uVar2 = CsrMblkMallocCreateMeta(&local_28,7,local_20,1);
        local_24 = local_28;
        CsrBtWriteUint8Val(&local_24,1);
        CsrBtWriteUint8Val(&local_24,1);
        CsrBtWriteUint8Val(&local_24,2);
        bVar1 = *(byte *)(piVar5 + 3);
        if ((int)((uint)bVar1 << 0x1e) < 0) {
          DAT_0047f2e2 = 0x1116;
        }
        else {
          DAT_0047f2e2 = 0x1115;
          if ((bVar1 & 4) != 0) {
            DAT_0047f2e2 = 0x1117;
          }
        }
        if ((int)((uint)bVar1 << 0x1a) < 0) {
          DAT_0047f2ac = 0x1116;
        }
        else {
          DAT_0047f2ac = 0x1117;
          if ((bVar1 & 0x40) == 0) {
            DAT_0047f2ac = 0x1115;
          }
        }
        CsrBtWriteUint16Val(&local_24);
        CsrBtWriteUint16Val(&local_24,DAT_0047f2ac);
        iVar3 = FUN_001bbb48(uVar2,piVar5);
        if (iVar3 == 0) {
          CsrMblkDestroy(uVar2);
        }
      }
      goto LAB_001bbd44;
    }
    piVar5 = (int *)*piVar5;
  } while( true );
}
