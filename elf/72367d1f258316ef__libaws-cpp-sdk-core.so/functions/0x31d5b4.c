// 功能：原地紧凑化 JSON 文本：遍历输入并删除引号外空白，处理转义字符串并保留原文
// 名称：cJSON_AS4CPP_Minify
// 地址：0x31d5b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void cJSON_AS4CPP_Minify(char *param_1)

{
  char *local_14 [2];
  char *local_c;

  local_14[0] = param_1;
  local_c = param_1;
  if (param_1 != (char *)0x0) {
    while (*local_14[0] != '\0') {
      switch(*local_14[0]) {
      case '\t':
      case '\n':
      case '\r':
      case ' ':
        local_14[0] = local_14[0] + 1;
        break;
      default:
        *local_c = *local_14[0];
        local_14[0] = local_14[0] + 1;
        local_c = local_c + 1;
        break;
      case '\"':
        FUN_0031d4f4(local_14,&local_c);
        break;
      case '/':
        if (local_14[0][1] == '/') {
          FUN_0031d458(local_14);
        }
        else if (local_14[0][1] == '*') {
          FUN_0031d4a0(local_14);
        }
        else {
          local_14[0] = local_14[0] + 1;
        }
      }
    }
    *local_c = '\0';
  }
  return;
}
