// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_strsplit、FUN_0000953c、FUN_00009590、g_strfreev、g_strdup，使用字符串 "%s<error>%s</error> "，并访问全局量 DAT_0000c44c，按多分支选择处理路径。
// 名称：FUN_0000981c
// 地址：0x981c
// 组件：gtester
// 反编译器：Ghidra 12.2

int * FUN_0000981c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_1c;

  switch(*param_1) {
  case 1:
    iVar1 = g_strsplit(*(undefined4 *)param_1[2],&DAT_0000c44c,0xffffffff);
    for (local_1c = 0; *(int *)(iVar1 + local_1c * 4) != 0; local_1c = local_1c + 1) {
      uVar2 = FUN_0000953c(DAT_0001528c);
      FUN_00009590("%s<error>%s</error>\n",uVar2,*(undefined4 *)(iVar1 + local_1c * 4));
    }
    param_1 = (int *)g_strfreev(iVar1);
    break;
  case 2:
    uVar2 = FUN_0000953c(DAT_0001528c);
    FUN_00009590("%s<binary file=\"%s\"/>\n",uVar2,*(undefined4 *)param_1[2]);
    DAT_0001526c = g_strdup(*(undefined4 *)(param_1[2] + 4));
    uVar2 = FUN_0000953c(DAT_0001528c);
    param_1 = (int *)FUN_00009590("%s<random-seed>%s</random-seed>\n",uVar2,DAT_0001526c);
    break;
  case 3:
    param_1 = (int *)g_print(&DAT_0000c428,*(undefined4 *)param_1[2]);
    break;
  case 4:
    uVar2 = FUN_0000953c(DAT_0001528c);
    param_1 = (int *)FUN_00009590("%s<testcase path=\"%s\" skipped=\"1\"/>\n",uVar2,
                                  *(undefined4 *)param_1[2]);
    break;
  case 5:
    DAT_00015280 = DAT_00015280 + 1;
    if (DAT_00015248 != 0) {
      uVar2 = g_strconcat(*(undefined4 *)param_1[2],&DAT_0000c4a4,0);
      uVar3 = g_strdup_printf("%-68s",uVar2);
      g_free(uVar2);
      g_print("%70s ",uVar3);
      g_free(uVar3);
    }
    if (DAT_0001527c == 0) {
      DAT_0001527c = 1;
      uVar2 = FUN_0000953c(DAT_0001528c);
      param_1 = (int *)FUN_00009590("%s<testcase path=\"%s\">\n",uVar2,*(undefined4 *)param_1[2]);
      DAT_0001528c = DAT_0001528c + 2;
    }
    else {
      param_1 = (int *)g_return_if_fail_warning(&DAT_0000c388,"test_log_msg","testcase_open == 0");
    }
    break;
  case 6:
    uVar4 = *(undefined4 *)(param_1[4] + 0x10);
    uVar5 = *(undefined4 *)(param_1[4] + 0x14);
    uVar2 = FUN_0000c2b8(*(undefined4 *)param_1[4],((undefined4 *)param_1[4])[1]);
    uVar3 = FUN_0000c2b8(*(undefined4 *)(param_1[4] + 8),*(undefined4 *)(param_1[4] + 0xc));
    param_1 = (int *)FUN_0000963c(uVar4,uVar5,uVar2,uVar3);
    break;
  case 7:
  case 8:
    uVar2 = FUN_0000953c(DAT_0001528c);
    FUN_00009590("%s<performance minimize=\"%d\" maximize=\"%d\" value=\"%.16Lg\">\n",uVar2,
                 *param_1 == 7,*param_1 == 8,*(undefined4 *)param_1[4],((undefined4 *)param_1[4])[1]
                );
    uVar2 = FUN_0000953c(DAT_0001528c + 2);
    FUN_00009590("%s%s\n",uVar2,*(undefined4 *)param_1[2]);
    uVar2 = FUN_0000953c(DAT_0001528c);
    param_1 = (int *)FUN_00009590("%s</performance>\n",uVar2);
    break;
  case 9:
    uVar2 = FUN_0000953c(DAT_0001528c);
    uVar4 = *(undefined4 *)param_1[2];
    uVar3 = FUN_0000953c(DAT_0001528c);
    param_1 = (int *)FUN_00009590("%s<message>\n%s\n%s</message>\n",uVar2,uVar4,uVar3);
  }
  return param_1;
}
