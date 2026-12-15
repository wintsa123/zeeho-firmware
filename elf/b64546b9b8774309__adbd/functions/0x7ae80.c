// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003dbde、FUN_0003de5c、FUN_0003fb2a、FUN_0007b7b6、FUN_0003fa24，使用字符串 "prim:"，根据条件分支处理，返回处理结果。
// 名称：FUN_0007ae80
// 地址：0x7ae80
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ae80(undefined4 param_1,int param_2,uint param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_8c [128];
  char *local_c;

  if ((param_4 & 0x20) == 0) {
    local_c = "prim: ";
  }
  else {
    local_c = "cons: ";
  }
  iVar1 = FUN_0003dbde(param_1,local_c,6);
  if (5 < iVar1) {
    FUN_0003de5c(param_1,param_5,0x80);
    local_c = auStack_8c;
    if ((param_3 & 0xc0) == 0xc0) {
      FUN_0003fb2a(auStack_8c,0x80,"priv [ %d ] ",param_2);
    }
    else if ((param_3 & 0x80) == 0) {
      if ((param_3 & 0x40) == 0) {
        if (param_2 < 0x1f) {
          local_c = (char *)FUN_0007b7b6(param_2);
        }
        else {
          FUN_0003fb2a(auStack_8c,0x80,"<ASN1 %d>",param_2);
        }
      }
      else {
        FUN_0003fb2a(auStack_8c,0x80,"appl [ %d ]",param_2);
      }
    }
    else {
      FUN_0003fb2a(auStack_8c,0x80,"cont [ %d ]",param_2);
    }
    iVar1 = FUN_0003fa24(param_1,"%-18s",local_c);
    if (0 < iVar1) {
      return 1;
    }
  }
  return 0;
}
