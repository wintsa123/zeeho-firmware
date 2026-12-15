// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 Custom、QCoreApplication::translate、FUN_41ad6ade、QString::arg，使用字符串 "Custom (%1mm x %2mm)"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_41b79370
// 地址：0x41b79370
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b79370(undefined4 param_1,float *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *local_28;
  undefined4 *apuStack_24 [2];

  local_28 = &QArrayData::shared_null;
  switch(param_3) {
  case 0:
    pcVar2 = "Custom (%1mm x %2mm)";
    break;
  case 1:
    pcVar2 = "Custom (%1pt x %2pt)";
    break;
  case 2:
    pcVar2 = "Custom (%1in x %2in)";
    break;
  case 3:
    pcVar2 = "Custom (%1pc x %2pc)";
    break;
  case 4:
    pcVar2 = "Custom (%1DD x %2DD)";
    break;
  case 5:
    pcVar2 = "Custom (%1CC x %2CC)";
    break;
  default:
    goto switchD_41b7938e_default;
  }
  QCoreApplication::translate((char *)apuStack_24,"QPageSize",pcVar2,0);
  puVar1 = local_28;
  local_28 = apuStack_24[0];
  apuStack_24[0] = puVar1;
  FUN_41ad6ade(apuStack_24);
switchD_41b7938e_default:
  QString::arg(SUB84((double)*param_2,0),apuStack_24,&local_28,0,0x67,0xffffffff,0x20);
  QString::arg(SUB84((double)param_2[1],0),param_1,apuStack_24,0,0x67,0xffffffff,0x20);
  FUN_41ad6ade(apuStack_24);
  FUN_41ad6ade(&local_28);
  return param_1;
}
