// 功能：实现 getConfig：查询、读取或获取所需数据；调用 SpAdcWithAec::getConfig、audioPrint、exit，使用字符串 "<4>[%s %s %s %d] BUG:"，根据条件分支处理，读写参数对象字段。
// 名称：getConfig
// 地址：0x192e0
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithAec::getConfig(audio_driver_config*) */

void __thiscall SpAdcWithAec::getConfig(SpAdcWithAec *this,audio_driver_config *param_1)

{
  int iVar1;

  if (param_1 == (audio_driver_config *)0x0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAdcWithAec.cpp","getConfig",0x128,
               "NULL != config\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  iVar1 = *(int *)(this + 0x14);
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = 8000;
    *(undefined4 *)(param_1 + 0xc) = 8000;
  }
  else if (iVar1 == 2) {
    *(undefined4 *)param_1 = 16000;
    *(undefined4 *)(param_1 + 0xc) = 16000;
  }
  else if (iVar1 == 3) {
    *(undefined4 *)param_1 = 24000;
    *(undefined4 *)(param_1 + 0xc) = 24000;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 8) = 1;
  *(undefined4 *)(param_1 + 0x14) = 1;
  return;
}
