// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、avio_rb32、avio_feof、avio_r8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004ee7c
// 地址：0x4ee7c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ee7c(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(*param_1 + 0x10);
  param_1[0x43] = 0;
  param_1[1] = 0;
  avio_seek(uVar4,0,param_3 + 1,param_4 + (uint)(0xfffffffe < param_3),0);
  if (-1 < extraout_r1) {
    uVar1 = avio_rb32(uVar4);
    while( true ) {
      iVar3 = avio_feof(uVar4);
      if (iVar3 != 0) break;
      if ((((uVar1 == 0x1654ae6b || uVar1 == 0x1549a966) ||
           (uVar1 == 0x1254c367 || uVar1 == 0x1c53bb6b)) ||
          (uVar1 == 0x1941a469 || uVar1 == 0x114d9b74)) ||
         (uVar1 == 0x1043a770 || uVar1 == 0x1f43b675)) {
        param_1[0x43] = uVar1;
        return 0;
      }
      uVar2 = avio_r8(uVar4);
      uVar1 = uVar2 | uVar1 << 8;
    }
  }
  param_1[0x5f] = 1;
  return 0xdfb9b0bb;
}
