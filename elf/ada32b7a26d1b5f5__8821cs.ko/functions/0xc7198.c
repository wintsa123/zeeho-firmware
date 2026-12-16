// 功能：实现 cfg_sdio_tx_page_threshold_88xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，按多分支选择处理路径，读写参数对象字段。
// 名称：cfg_sdio_tx_page_threshold_88xx
// 地址：0xc7198
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void cfg_sdio_tx_page_threshold_88xx(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x128);
  uVar1 = *param_2;
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n",
             "cfg_sdio_tx_page_threshold_88xx");
  if ((char)param_2[2] == '\x01') {
    uVar1 = uVar1 | 0x80000000;
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]enable\n");
  }
  else {
    uVar1 = uVar1 & 0x7fffffff;
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]disable\n");
  }
  switch(param_2[1]) {
  case 0:
    (**(code **)(iVar2 + 0xdc))(param_1,0x224,uVar1);
    break;
  case 1:
    (**(code **)(iVar2 + 0xdc))(param_1,0x220,uVar1);
    break;
  case 2:
    (**(code **)(iVar2 + 0xdc))(param_1,0x21c,uVar1);
    break;
  case 3:
    (**(code **)(iVar2 + 0xdc))(param_1,0x218,uVar1);
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n",
             "cfg_sdio_tx_page_threshold_88xx");
  return;
}
