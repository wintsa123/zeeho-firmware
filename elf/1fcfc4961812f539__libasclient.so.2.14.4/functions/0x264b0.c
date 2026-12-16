// 功能：ClientSourceSetting：设置 I2sOutPutMapping。
// 名称：setI2sOutPutMapping
// 地址：0x264b0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::setI2sOutPutMapping(audio::audio_i2s_output_mapping_tbl_t*) */

int __thiscall
ClientSourceSetting::setI2sOutPutMapping
          (ClientSourceSetting *this,audio_i2s_output_mapping_tbl_t *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if (param_1 == (audio_i2s_output_mapping_tbl_t *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","setI2sOutPutMapping",600,
               "tbl is null\n");
  }
  else if (((((*(int *)param_1 < 0xb) && (*(int *)(param_1 + 4) < 0xb)) &&
            (*(int *)(param_1 + 8) < 0xb)) &&
           ((*(int *)(param_1 + 0xc) < 0xb && (*(int *)(param_1 + 0x10) < 0xb)))) &&
          ((*(int *)(param_1 + 0x14) < 0xb &&
           ((*(int *)(param_1 + 0x18) < 0xb && (*(int *)(param_1 + 0x1c) < 0xb)))))) {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,0x24,(uchar **)local_1c,4);
    if (iVar1 == 0) {
      local_20[0] = '\n';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      uVar5 = *(undefined4 *)(param_1 + 4);
      uVar2 = *(undefined4 *)(param_1 + 8);
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(local_20 + 4) = *(undefined4 *)param_1;
      *(undefined4 *)(local_20 + 8) = uVar5;
      *(undefined4 *)(local_20 + 0xc) = uVar2;
      *(undefined4 *)(local_20 + 0x10) = uVar4;
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      uVar4 = *(undefined4 *)(param_1 + 0x1c);
      uVar5 = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(local_20 + 0x18) = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(local_20 + 0x20) = uVar4;
      *(undefined4 *)(local_20 + 0x14) = uVar5;
      *(undefined4 *)(local_20 + 0x1c) = uVar2;
      *local_1c[0] = 0;
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,0x24,(uchar *)local_1c[0],4,true)
      ;
      if (iVar1 == 0) {
        iVar1 = *local_1c[0];
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      else {
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar3 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","setI2sOutPutMapping",
                   0x272,"rcfree error.\n");
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  else {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","setI2sOutPutMapping",0x260
               ,"invalid input parameter\n");
  }
  return iVar1;
}
