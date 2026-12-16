// 功能：读取或设置文件流的宽字符方向，需要时建立编码转换状态，返回方向值。
// 名称：FUN_41dbcfcc
// 地址：0x41dbcfcc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dbcfcc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;

  iVar3 = *(int *)(param_1 + 0x6c);
  if (param_2 < 0) {
    if (iVar3 == 0) {
      iVar3 = -1;
      goto LAB_41dbcfea;
    }
  }
  else if ((iVar3 == 0) && (param_2 != 0)) {
    puVar4 = *(undefined4 **)(param_1 + 0x5c);
    uVar1 = puVar4[1];
    *(undefined4 **)(param_1 + 0x58) = puVar4 + 0xf;
    *puVar4 = uVar1;
    puVar4[4] = puVar4[3];
    *(undefined8 *)(puVar4 + 0xb) = 0;
    *(undefined8 *)(*(int *)(param_1 + 0x5c) + 0x34) = 0;
    FUN_41dd7c8c(&local_20);
    if (local_1c != 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("fcts.towc_nsteps == 1","iofwide.c",0x50,"_IO_fwide");
    }
    if (local_14 != 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("fcts.tomb_nsteps == 1","iofwide.c",0x51,"_IO_fwide");
    }
    iVar3 = *(int *)(param_1 + 0x5c);
    puVar4[0x14] = 0;
    puVar4[0x1e] = 0;
    puVar4[0xf] = 1;
    puVar4[0x15] = 1;
    puVar4[0x13] = 1;
    puVar4[0x19] = 1;
    puVar4[0x1f] = 1;
    iVar2 = iVar3 + 0x2c;
    uVar1 = *(undefined4 *)(iVar3 + 0x90);
    puVar4[0x16] = iVar2;
    puVar4[0x20] = iVar2;
    puVar4[0x10] = local_20;
    puVar4[0x1d] = 9;
    puVar4[0x1a] = local_18;
    *(undefined4 *)(param_1 + 0x98) = uVar1;
    iVar3 = 1;
LAB_41dbcfea:
    *(int *)(param_1 + 0x6c) = iVar3;
    return iVar3;
  }
  return iVar3;
}
