// 功能：实现 supportsOption：处理相关业务逻辑；调用 QImageWriter::supportsOption、FUN_41afa4f0、FUN_41af952c，使用字符串 "Unsupported image format"，根据条件分支处理，读写参数对象字段。
// 名称：supportsOption
// 地址：0x41afaa14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::supportsOption(QImageIOHandler::ImageOption) const */

undefined4 QImageWriter::supportsOption(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *param_1;
  if (*(int *)(iVar3 + 0xc) == 0) {
    iVar1 = FUN_41afa4f0(*(undefined4 *)(iVar3 + 4),iVar3,param_3,0,param_1,param_2);
    *(int *)(iVar3 + 0xc) = iVar1;
    if (iVar1 == 0) {
      iVar3 = *param_1;
      *(undefined4 *)(iVar3 + 0x24) = 2;
      FUN_41af952c(iVar3 + 0x28,0x18,"Unsupported image format");
      return 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x41afaa3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(int **)(*param_1 + 0xc) + 0x20))(*(int **)(*param_1 + 0xc),param_2);
  return uVar2;
}
