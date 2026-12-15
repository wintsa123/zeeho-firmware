// 功能：内嵌驱动 0x16264 CsrUartDrvOpen，检查是否已有 UART 实例，将输入速率转换成终端码，成功后保存串口配置。
// 名称：FUN_00337782
// 地址：0x337782
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x26264。
undefined1 *
FUN_00337782(undefined4 param_1,int *param_2,int param_3,int param_4,byte param_5,byte param_6,
              undefined1 *param_7)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,
            "[GOC-E] test GocUartDrvOpen instInUse:%d,baud:%d,dataBits:%d,parity:%d,stopBits:%d,flowControl:%d\n%s"
            ,(uint)DAT_001385f4,*param_2,param_3,param_4,(uint)param_5,(uint)param_6,"");
  }
  if (DAT_001385f4 == 0) {
    iVar1 = FUN_00025890(*param_2);
    if (iVar1 == 0) {
      puVar2 = (undefined1 *)0x0;
    }
    else {
      DAT_001385f4 = 1;
      DAT_001385f8 = 0;
      DAT_001385fc = *param_2;
      DAT_00138604 = (undefined1)param_3;
      DAT_00138605 = (undefined1)param_4;
      DAT_00138606 = param_5;
      DAT_001336b8 = param_6;
      DAT_001362c4 = param_7 != (undefined1 *)0x0;
      if ((bool)DAT_001362c4) {
        DAT_001362c5 = *param_7;
      }
      DAT_00138600 = DAT_001385fc;
      CsrStrNCpyZero(&DAT_00138608,param_1,0x80);
      puVar2 = &DAT_001385f4;
    }
  }
  else {
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}
