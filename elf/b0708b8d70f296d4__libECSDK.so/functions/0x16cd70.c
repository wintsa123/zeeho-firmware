// 功能：实现 qrcodegen_encodeText：转换、编码或序列化数据；调用 strlen、qrcodegen_encodeSegmentsAdvanced、qrcodegen_isNumeric、qrcodegen_isAlphanumeric、FUN_0016ec0c，操作全局量 LAB_0016ce8e，根据条件分支处理，包含循环遍历。
// 名称：qrcodegen_encodeText
// 地址：0x16cd70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
qrcodegen_encodeText
          (char *param_1,int param_2,undefined1 *param_3,undefined4 param_4,undefined4 param_5,
          int param_6,undefined4 param_7,undefined1 param_8)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_50;
  size_t sStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 local_40;
  undefined1 *local_3c;
  int local_38;
  char *local_34;
  undefined4 local_2c;
  size_t local_28;
  int local_24;
  int local_20;
  uint local_1c;
  size_t local_18;
  uint local_14;

  local_40 = param_4;
  local_3c = param_3;
  local_38 = param_2;
  local_34 = param_1;
  local_18 = strlen(param_1);
  if (local_18 == 0) {
    uVar1 = qrcodegen_encodeSegmentsAdvanced
                      (0,0,local_40,param_5,param_6,param_7,param_8,local_38,local_3c);
    return uVar1;
  }
  iVar3 = (param_6 * 4 + 0x11) * (param_6 * 4 + 0x11);
  iVar4 = iVar3 + 7;
  iVar3 = iVar3 + 0xe;
  if (-1 < iVar4) {
    iVar3 = iVar4;
  }
  local_1c = (iVar3 >> 3) + 1;
  iVar3 = qrcodegen_isNumeric(local_34);
  if (iVar3 == 0) {
    iVar3 = qrcodegen_isAlphanumeric(local_34);
    if (iVar3 == 0) {
      if (local_18 <= local_1c) {
        for (local_14 = 0; local_14 < local_18; local_14 = local_14 + 1) {
          *(char *)(local_14 + local_38) = local_34[local_14];
        }
        local_2c = 4;
        local_20 = FUN_0016ec0c(4,local_18);
        if (local_20 != -1) {
          local_28 = local_18;
          local_24 = local_38;
          goto LAB_0016ce8e;
        }
      }
    }
    else {
      uVar2 = qrcodegen_calcSegmentBufferSize(2,local_18);
      if (uVar2 <= local_1c) {
        qrcodegen_makeAlphanumeric(&local_50,local_34,local_38);
        local_2c = local_50;
        local_28 = sStack_4c;
        local_24 = iStack_48;
        local_20 = iStack_44;
        goto LAB_0016ce8e;
      }
    }
  }
  else {
    uVar2 = qrcodegen_calcSegmentBufferSize(1,local_18);
    if (uVar2 <= local_1c) {
      qrcodegen_makeNumeric(&local_50,local_34,local_38);
      local_2c = local_50;
      local_28 = sStack_4c;
      local_24 = iStack_48;
      local_20 = iStack_44;
LAB_0016ce8e:
      uVar1 = qrcodegen_encodeSegmentsAdvanced
                        (&local_2c,1,local_40,param_5,param_6,param_7,param_8,local_38,local_3c);
      return uVar1;
    }
  }
  *local_3c = 0;
  return 0;
}
