// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008cd78、FUN_0008e500、FUN_0009d046、software_udf，使用字符串 "%.3s %.3s%3d %.2d:%.2d:%.2d %d "，并访问全局量 DAT_000a51e8，根据条件分支处理。
// 名称：FUN_0009e7f4
// 地址：0x9e7f4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined * FUN_0009e7f4(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;

  puVar5 = (undefined4 *)FUN_0008cd78();
  if (puVar5 == (undefined4 *)0x0) {
    return (undefined *)0x0;
  }
  uVar2 = FUN_0008e500(puVar5[6] + 0x20000,&DAT_000a51e8);
  uVar3 = FUN_0008e500(puVar5[4] + 0x2000e,&DAT_000a51e8);
  iVar4 = FUN_0009d046(&DAT_000daece,0x1a,"%.3s %.3s%3d %.2d:%.2d:%.2d %d\n",uVar2,uVar3,puVar5[3],
                       puVar5[2],puVar5[1],*puVar5,puVar5[5] + 0x76c);
  if (0x19 < iVar4) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x8ef5e);
    (*pcVar1)();
  }
  return &DAT_000daece;
}
