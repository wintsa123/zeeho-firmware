// 功能：内嵌驱动 0x15554 read_handle，按第一个半字分派读取结果，编号 0x108 时按长度字段的两倍复制本地名称。
// 名称：FUN_00336a72
// 地址：0x336a72
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x25554。
undefined4 FUN_00336a72(undefined4 param_1,undefined4 param_2,undefined4 param_3,ushort *param_4)

{
  ushort uVar1;
  int iVar2;

  uVar1 = *param_4;
  if (uVar1 == 0x108) {
    memcpy(&DAT_00133660,param_4 + 3,(uint)param_4[1] << 1);
    print_hex("localname:",&DAT_00133660,(uint)param_4[1] << 1);
    return 1;
  }
  if (uVar1 < 0x109) {
    if (uVar1 == 1) {
      DAT_00133688 = *(undefined4 *)(param_4 + 3);
      DAT_0013368c = *(undefined4 *)(param_4 + 5);
      print_hex("localaddr:",&DAT_00133688,8,&DAT_00133688,param_1,param_2,param_3);
      return 1;
    }
  }
  else {
    if (uVar1 == 0x1f6) {
      DAT_00133690 = param_4[3];
      return 1;
    }
    if (uVar1 == 0x291) {
      DAT_00133694 = *(undefined4 *)(param_4 + 3);
      DAT_00133698 = *(undefined4 *)(param_4 + 5);
      print_hex("localpwd:",&DAT_00133694,8,&DAT_0013369c,param_1,param_2,param_3);
      psk_auth_elf(&DAT_00133660,&DAT_00133688,&DAT_00133690,&DAT_00133694);
      return 1;
    }
  }
  iVar2 = driver_get_log_level();
  if (1 < iVar2) {
    fprintf(stdout,"[GOC-D] curent addr : %d\n%s",(uint)*param_4,"");
  }
  return 1;
}
