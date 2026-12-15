// 功能：实现 rtk_get_fw_parsing_rule：查询、读取或获取所需数据；调用 bw_debug，使用字符串 "rtk_get_fw_parsing_rule: opcode %d, len %d, d…"，根据条件分支处理，包含循环遍历。
// 名称：rtk_get_fw_parsing_rule
// 地址：0x1845c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

char rtk_get_fw_parsing_rule(char *param_1)

{
  char cVar1;
  uint uVar2;

  cVar1 = *param_1;
  do {
    while (uVar2 = (uint)(byte)param_1[-1], cVar1 != '\x01') {
      param_1 = param_1 + (-2 - uVar2);
      cVar1 = *param_1;
      if (cVar1 == -1) {
        return '\x01';
      }
    }
    if (uVar2 == 1) {
      cVar1 = param_1[-2];
      bw_debug(stdout,"rtk_get_fw_parsing_rule: opcode %d, len %d, data %d",1,1,cVar1);
      return cVar1;
    }
    param_1 = param_1 + (-2 - uVar2);
    bw_debug(stdout,"rtk_get_fw_parsing_rule: invalid len %d",uVar2);
    cVar1 = *param_1;
  } while (cVar1 != -1);
  return '\x01';
}
