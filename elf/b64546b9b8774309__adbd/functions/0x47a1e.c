// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fa24、FUN_0007568e、FUN_0003dcba、FUN_00022804，使用字符串 "othername:<unsupported>"，并访问全局量 DAT_000c1520，按多分支选择处理路径。
// 名称：FUN_00047a1e
// 地址：0x47a1e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00047a1e(undefined4 param_1,undefined4 *param_2)

{
  int local_10;
  undefined1 *local_c;

  switch(*param_2) {
  case 0:
    FUN_0003fa24(param_1,"othername:<unsupported>");
    break;
  case 1:
    FUN_0003fa24(param_1,"email:%s",*(undefined4 *)(param_2[1] + 8));
    break;
  case 2:
    FUN_0003fa24(param_1,"DNS:%s",*(undefined4 *)(param_2[1] + 8));
    break;
  case 3:
    FUN_0003fa24(param_1,"X400Name:<unsupported>");
    break;
  case 4:
    FUN_0003fa24(param_1,"DirName: ");
    FUN_0007568e(param_1,param_2[1],0,0x82031f);
    break;
  case 5:
    FUN_0003fa24(param_1,"EdiPartyName:<unsupported>");
    break;
  case 6:
    FUN_0003fa24(param_1,"URI:%s",*(undefined4 *)(param_2[1] + 8));
    break;
  case 7:
    local_c = *(undefined1 **)(param_2[1] + 8);
    if (*(int *)param_2[1] == 4) {
      FUN_0003fa24(param_1,"IP Address:%d.%d.%d.%d",*local_c,local_c[1],local_c[2],local_c[3]);
    }
    else if (*(int *)param_2[1] == 0x10) {
      FUN_0003fa24(param_1,"IP Address");
      for (local_10 = 0; local_10 < 8; local_10 = local_10 + 1) {
        FUN_0003fa24(param_1,&DAT_000c1520,CONCAT11(*local_c,local_c[1]));
        local_c = local_c + 2;
      }
      FUN_0003dcba(param_1,&DAT_000c1524);
    }
    else {
      FUN_0003fa24(param_1,"IP Address:<invalid>");
    }
    break;
  case 8:
    FUN_0003fa24(param_1,"Registered ID");
    FUN_00022804(param_1,param_2[1]);
  }
  return 1;
}
