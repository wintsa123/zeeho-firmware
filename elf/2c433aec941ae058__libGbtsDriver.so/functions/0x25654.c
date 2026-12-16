// 功能：实现 bccmd_handle：解析输入并执行相应处理流程；调用 BccmdHeaderInterpretation、read_handle、driver_get_log_level、fprintf，使用字符串 "[GOC-D] pskey current read erro %s"，根据条件分支处理。
// 名称：bccmd_handle
// 地址：0x25654
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void bccmd_handle(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint local_10;
  undefined4 uStack_c;

  iVar2 = _FUN_000256a0 + 0x2565e;
  BccmdHeaderInterpretation(&uStack_18,param_1);
  if (uStack_14._2_2_ == 0x7003) {
    if ((local_10 & 0xffff) == 0) {
      read_handle(uStack_18,uStack_14,local_10,uStack_c);
    }
    else {
      iVar1 = driver_get_log_level();
      if (1 < iVar1) {
        fprintf((FILE *)**(undefined4 **)(iVar2 + FUN_000256a0),
                "[GOC-D] pskey current read erro\n%s","");
      }
    }
  }
  return;
}
