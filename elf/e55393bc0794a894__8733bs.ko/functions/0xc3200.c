// 功能：内部函数：作为内部辅助例程执行数据处理；调用 cnv_to_sdio_bus_offset_87xx，使用字符串 "[ERR]sdio indirect CMD52 write "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c3200
// 地址：0xc3200
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_000c3200(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int local_28;
  int local_24 [2];

  local_24[0] = 0x10250040;
  local_28 = 0x10250044;
  iVar1 = cnv_to_sdio_bus_offset_87xx(param_1,local_24);
  if ((iVar1 == 0) && (iVar1 = cnv_to_sdio_bus_offset_87xx(param_1,&local_28), iVar1 == 0)) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
              (*(undefined4 *)(param_1 + 0xfc),local_24[0],param_2 & 0xff);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
              (*(undefined4 *)(param_1 + 0xfc),local_24[0] + 1,(param_2 & 0xffff) >> 8);
    if (param_4 == 1) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
                (*(undefined4 *)(param_1 + 0xfc),local_28,param_3 & 0xff);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
                (*(undefined4 *)(param_1 + 0xfc),local_28 + 1,(param_3 & 0xffff) >> 8);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
                (*(undefined4 *)(param_1 + 0xfc),local_24[0] + 2,0x15);
    }
    else if (param_4 == 2) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
                (*(undefined4 *)(param_1 + 0xfc),local_28,param_3 & 0xff);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
                (*(undefined4 *)(param_1 + 0xfc),local_28 + 1,(param_3 & 0xffff) >> 8);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
                (*(undefined4 *)(param_1 + 0xfc),local_28 + 2,(param_3 & 0xffffff) >> 0x10);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
                (*(undefined4 *)(param_1 + 0xfc),local_28 + 3,param_3 >> 0x18);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
                (*(undefined4 *)(param_1 + 0xfc),local_24[0] + 2,0x16);
    }
    else if (param_4 == 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
                (*(undefined4 *)(param_1 + 0xfc),local_28,param_3 & 0xff);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
                (*(undefined4 *)(param_1 + 0xfc),local_24[0] + 2,0x14);
    }
    cVar3 = '2';
    do {
      uVar2 = (*(code *)**(undefined4 **)(param_1 + 0x108))
                        (*(undefined4 *)(param_1 + 0xfc),local_24[0] + 2);
      cVar3 = cVar3 + -1;
    } while ((uVar2 & 0x10) == 0 && cVar3 != '\0');
    if ((uVar2 & 0x10) == 0 && cVar3 == '\0') {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]sdio indirect CMD52 write\n");
    }
  }
  return iVar1;
}
