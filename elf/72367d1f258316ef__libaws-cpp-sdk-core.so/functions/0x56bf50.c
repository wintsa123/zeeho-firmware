// 功能：检测当前进程是否被调试器跟踪：打开 /proc/self/status 并读取最多 4095 字节，查找 TracerPid: 字段，跳过空白后若首字符为非零数字返回 1，否则返回 0；打开或读取失败同样返回 0。
// 名称：aws_is_debugger_present
// 地址：0x56bf50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_is_debugger_present(void)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  char local_1024 [12];
  char acStack_1018 [4096];
  char *local_18;
  int local_14;
  int local_10;
  char *local_c;

  local_10 = open64("/proc/self/status",0);
  if (local_10 != -1) {
    local_14 = read(local_10,acStack_1018,0xfff);
    close(local_10);
    if (0 < local_14) {
      acStack_1018[local_14] = '\0';
      builtin_strncpy(local_1024,"TracerPid:",0xb);
      local_18 = strstr(acStack_1018,local_1024);
      if (local_18 != (char *)0x0) {
        for (local_c = local_18 + 10; local_c <= acStack_1018 + local_14; local_c = local_c + 1) {
          cVar1 = aws_isspace(*local_c);
          if (cVar1 != '\x01') {
            iVar2 = aws_isdigit(*local_c);
            if ((iVar2 == 0) || (*local_c == '0')) {
              uVar3 = 0;
            }
            else {
              uVar3 = 1;
            }
            return uVar3;
          }
        }
      }
    }
  }
  return 0;
}
