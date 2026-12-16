// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、avio_get_str，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000616ac
// 地址：0x616ac
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000616ac(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  int local_28;
  short local_24;

  puVar3 = *(undefined4 **)(param_1 + 0xc);
  uVar4 = avio_seek(*(undefined4 *)(param_1 + 0x10),param_2,0,0,1);
  uVar2 = *(uint *)(param_1 + 0x14);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *puVar3 = 0xff;
  *(uint *)(param_1 + 0x14) = uVar2 | 1;
  avio_get_str(uVar1,6,&local_28,7);
  if (local_28 == 0x484b4d49) {
    puVar3[0x43] = 1;
  }
  else if ((local_28 == 0x64666f53) && (local_24 == 0x6365)) {
    puVar3[0x41] = 1;
  }
  else {
    avio_seek(*(undefined4 *)(param_1 + 0x10),0,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0);
  }
  return 0;
}
