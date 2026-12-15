// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152f194、FUN_4152f242、FUN_4152f810，操作全局量 DAT_41650424，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415316a8
// 地址：0x415316a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415316a8(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  if ((*param_1 == 0) &&
     (puVar2 = (undefined4 *)FUN_4152f194(param_1,0x10,param_3,param_4,param_4),
     puVar2 != (undefined4 *)0x0)) {
    puVar2[2] = param_2 & 0x1000;
    puVar5 = (undefined4 *)param_1[5];
    *puVar2 = 0;
    if (puVar5 == (undefined4 *)0x0) {
      param_1[2] = (int)puVar2;
    }
    else {
      *puVar5 = puVar2;
    }
    param_1[5] = (int)puVar2;
    param_2 = param_2 & 0xff;
    iVar3 = FUN_4152f242(param_1);
    if (iVar3 == 0) {
      if (param_2 < 0x16) {
        bVar1 = (&DAT_41650424)[param_2];
        puVar2[2] = puVar2[2] | (uint)bVar1 << 8 | 4;
        iVar3 = FUN_4152f810(param_1,(uint)bVar1 << 4 | 0xbf08);
        if (iVar3 != 0) {
          return (undefined4 *)0x0;
        }
      }
      puVar2[1] = param_1[0xc];
      if (param_2 < 0x17) {
        uVar4 = 0x4718;
      }
      else {
        uVar4 = 0x4798;
        puVar2[2] = puVar2[2] | 8;
      }
      iVar3 = FUN_4152f810(param_1,uVar4);
      if (iVar3 == 0) {
        return puVar2;
      }
    }
  }
  return (undefined4 *)0x0;
}
