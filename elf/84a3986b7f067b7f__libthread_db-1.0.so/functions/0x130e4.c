// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00012d4c、ps_pdread，使用字符串 "libpthread.so.0"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000130e4
// 地址：0x130e4
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000130e4(int param_1,uint *param_2,undefined4 param_3,uint param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_1c;

  uVar5 = *param_2;
  if (uVar5 == 0) {
    iVar2 = FUN_00012d4c(*(undefined4 *)(param_1 + 8),"libpthread.so.0",param_3,&local_1c);
    if (iVar2 == 5) {
      return 0xe;
    }
    if ((iVar2 != 0) ||
       (iVar2 = ps_pdread(*(undefined4 *)(param_1 + 8),local_1c,param_2,0xc), iVar2 != 0)) {
      return 1;
    }
    uVar5 = *param_2;
    if (uVar5 == 0) {
      return 0xf;
    }
    if ((uVar5 & 0xff000000) != 0) {
      uVar4 = param_2[1];
      uVar3 = param_2[2];
      param_2[2] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18;
      param_2[1] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
    }
  }
  if (((param_4 == 0) || (param_2[1] == 0)) || (param_4 <= param_2[1])) {
    if ((uVar5 & 0xff000000) != 0) {
      uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
    }
    uVar1 = 0;
    *param_5 = param_4 * (uVar5 >> 3) + param_2[2] + *param_5;
  }
  else {
    uVar1 = 0x10;
  }
  return uVar1;
}
