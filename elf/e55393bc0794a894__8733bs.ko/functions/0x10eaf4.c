// 功能：内部函数：作为内部辅助例程执行数据处理；调用 printk，使用字符串 "[BTCoex], turn off Leak-AP Rx Protection!! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0010eaf4
// 地址：0x10eaf4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010eaf4(int param_1,uint param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined2 local_1a [3];

  if (*(byte *)(param_1 + 0x110) != param_2) {
    if (param_2 == 0) {
      pcVar2 = "[BTCoex], turn off Leak-AP Rx Protection!!\n";
      pcVar7 = gl_btc_trace_buf;
      do {
        pcVar8 = pcVar7;
        pcVar6 = pcVar2;
        uVar3 = *(undefined4 *)(pcVar6 + 4);
        uVar4 = *(undefined4 *)(pcVar6 + 8);
        uVar5 = *(undefined4 *)(pcVar6 + 0xc);
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
        *(undefined4 *)(pcVar8 + 4) = uVar3;
        *(undefined4 *)(pcVar8 + 8) = uVar4;
        *(undefined4 *)(pcVar8 + 0xc) = uVar5;
        pcVar7 = pcVar8 + 0x10;
        pcVar2 = pcVar6 + 0x10;
      } while (pcVar6 + 0x10 != "otection!!\n");
      uVar3 = *(undefined4 *)(pcVar6 + 0x14);
      uVar4 = *(undefined4 *)(pcVar6 + 0x18);
      pcVar7[0] = 'o';
      pcVar7[1] = 't';
      pcVar7[2] = 'e';
      pcVar7[3] = 'c';
      *(undefined4 *)(pcVar8 + 0x14) = uVar3;
      *(undefined4 *)(pcVar8 + 0x18) = uVar4;
      local_1a[0] = 0x10c;
    }
    else {
      pcVar2 = "[BTCoex], turn on Leak-AP Rx Protection!!\n";
      pcVar7 = gl_btc_trace_buf;
      do {
        pcVar8 = pcVar7;
        pcVar6 = pcVar2;
        uVar3 = *(undefined4 *)(pcVar6 + 4);
        uVar4 = *(undefined4 *)(pcVar6 + 8);
        uVar5 = *(undefined4 *)(pcVar6 + 0xc);
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
        *(undefined4 *)(pcVar8 + 4) = uVar3;
        *(undefined4 *)(pcVar8 + 8) = uVar4;
        *(undefined4 *)(pcVar8 + 0xc) = uVar5;
        pcVar7 = pcVar8 + 0x10;
        pcVar2 = pcVar6 + 0x10;
      } while (pcVar6 + 0x10 != "tection!!\n");
      uVar3 = *(undefined4 *)(pcVar6 + 0x14);
      pcVar7[0] = 't';
      pcVar7[1] = 'e';
      pcVar7[2] = 'c';
      pcVar7[3] = 't';
      *(undefined4 *)(pcVar8 + 0x14) = uVar3;
      cVar1 = pcVar6[0x1a];
      *(undefined2 *)(pcVar8 + 0x18) = *(undefined2 *)(pcVar6 + 0x18);
      pcVar8[0x1a] = cVar1;
      local_1a[0] = 0xc;
    }
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    (**(code **)(param_1 + 0x3bc))(param_1,0x69,2,local_1a);
    *(char *)(param_1 + 0x110) = (char)param_2;
    *(undefined4 *)(param_1 + 0x2a8) = 0;
  }
  return;
}
