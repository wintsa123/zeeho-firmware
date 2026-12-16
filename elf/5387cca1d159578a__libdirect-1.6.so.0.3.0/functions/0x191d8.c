// 功能：实现 direct_log_domain_check：检查条件或比较数据并返回判断结果；调用 FUN_00018f88，根据条件分支处理，返回处理结果。
// 名称：direct_log_domain_check
// 地址：0x191d8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

char direct_log_domain_check(void)

{
  uint uVar1;
  char cVar2;

  if (*(char *)(direct_config + 9) != '\0') {
    return '\0';
  }
  cVar2 = *(char *)(direct_config + 8);
  if (cVar2 == '\0') {
    uVar1 = FUN_00018f88();
    if (uVar1 < 0xe) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
  }
  return cVar2;
}
