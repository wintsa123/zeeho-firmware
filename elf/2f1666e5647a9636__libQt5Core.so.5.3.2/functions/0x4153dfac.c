// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sysconf、mmap，操作全局量 DAT_4178d5a4、DAT_4178cce0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4153dfac
// 地址：0x4153dfac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4153dfac(int param_1,int param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;

  if ((0 < param_1) && (0 < param_2)) {
    if (param_2 < param_1) {
      param_1 = param_2;
    }
    uVar4 = param_1 + 0x1fffU & 0xffffe000;
    uVar3 = param_2 + 0x1fffU & 0xffffe000;
    if (uVar4 <= uVar3) {
      if (DAT_4178d5a4 == 0) {
        DAT_4178d5a4 = sysconf(0x1e);
        if ((int)DAT_4178d5a4 < 0) {
          DAT_4178d5a4 = 0x1000;
        }
        DAT_4178d5a4 = DAT_4178d5a4 - 1;
      }
      uVar3 = uVar3 + DAT_4178d5a4 & ~DAT_4178d5a4;
      puVar1 = (undefined4 *)(*DAT_4178cce0)(0x10);
      if (puVar1 != (undefined4 *)0x0) {
        pvVar2 = mmap((void *)0x0,uVar3,3,0x22,-1,0);
        if (pvVar2 != (void *)0xffffffff) {
          puVar1[1] = pvVar2;
          puVar1[2] = uVar4 + (int)pvVar2;
          puVar1[3] = uVar3 + (int)pvVar2;
          *puVar1 = pvVar2;
          return puVar1;
        }
        (*DAT_4178ccdc)(puVar1);
      }
    }
  }
  return (undefined4 *)0x0;
}
