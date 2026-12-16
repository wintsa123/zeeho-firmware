// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c1b4、FUN_0002b3e0、FUN_0001d1b0、FUN_00038c10、FUN_0002b574，操作全局量 DAT_00075880、LAB_00038c00_1，根据条件分支处理，返回处理结果。
// 名称：FUN_00039270
// 地址：0x39270
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00039270(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)(*DAT_00075880)(1,0xe4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0xbab1e;
    FUN_0002c1b4(puVar1 + 0x15,param_3);
    FUN_0002b3e0(puVar1 + 0x1d,param_1,&LAB_00038c00_1,&LAB_00038bf0_1,&LAB_00038bdc_1);
    iVar2 = FUN_0001d1b0(puVar1 + 0x23,param_2);
    if (iVar2 != 0) {
      FUN_00038c10(puVar1 + 0x1d);
      FUN_0002b574(puVar1 + 0x15);
      FUN_0001d1fc(puVar1 + 0x23);
      (*DAT_00075874)(puVar1);
      return (undefined4 *)0x0;
    }
    FUN_000350f0(puVar1 + 5,0);
    FUN_000350f0(puVar1 + 9,0);
    FUN_000350f0(puVar1 + 0xd,0);
    *(byte *)((int)puVar1 + 0xe1) = *(byte *)((int)puVar1 + 0xe1) | 1;
    puVar1[0x2e] = 0xffffffff;
    puVar1[0x35] = 100;
    iVar2 = socketpair(1,1,0,puVar1 + 0x36);
    if (iVar2 < 0) {
      puVar1[0x36] = 0xffffffff;
      puVar1[0x37] = 0xffffffff;
    }
    else {
      iVar2 = FUN_0003c1f0(puVar1[0x36],1);
      if ((iVar2 < 0) || (iVar2 = FUN_0003c1f0(puVar1[0x37],1), iVar2 < 0)) {
        close(puVar1[0x36]);
        close(puVar1[0x37]);
        puVar1[0x36] = 0xffffffff;
        puVar1[0x37] = 0xffffffff;
        return puVar1;
      }
    }
  }
  return puVar1;
}
