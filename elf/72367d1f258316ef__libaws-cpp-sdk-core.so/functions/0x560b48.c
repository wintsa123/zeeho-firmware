// 功能：解析日期时间字符串的辅助状态机：逐字符校验数字/分隔符，把各时间字段累积到输出数组并收集时区后缀，最后检查时区格式并返回完整解析是否成功。
// 名称：FUN_00560b48
// 地址：0x560b48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00560b48(uint *param_1,int *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  int local_14;
  int local_10;
  uint local_c;

  uVar6 = *param_1;
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  bVar2 = false;
  memset(param_2,0,0x2c);
  do {
    if ((bVar2) || (uVar6 <= local_c)) {
      if (*(char *)(param_3 + 6) != '\0') {
        iVar4 = FUN_00560878(param_3 + 6);
        if (iVar4 == 0) {
          bVar2 = true;
        }
        else {
          *(undefined1 *)(param_3 + 100) = 1;
        }
      }
      if ((bVar2) || (local_14 != 8)) {
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
      }
      return uVar5;
    }
    bVar1 = *(byte *)(local_c + param_1[1]);
    switch(local_14) {
    case 0:
      if (bVar1 == 0x2c) {
        local_14 = 1;
        local_10 = local_c + 1;
      }
      else {
        iVar4 = aws_isdigit(bVar1);
        if (iVar4 == 0) {
          cVar3 = aws_isalpha(bVar1);
          if (cVar3 != '\x01') {
            bVar2 = true;
          }
        }
        else {
          local_14 = 4;
        }
      }
      break;
    case 1:
      iVar4 = aws_isspace(bVar1);
      if (iVar4 == 0) {
        bVar2 = true;
      }
      else {
        local_14 = 4;
        local_10 = local_c + 1;
      }
      break;
    case 2:
      iVar4 = aws_isspace(bVar1);
      if ((iVar4 == 0) || (local_c - local_10 != 4)) {
        iVar4 = aws_isspace(bVar1);
        if ((iVar4 == 0) || (local_c - local_10 != 2)) {
          iVar4 = aws_isdigit(bVar1);
          if (iVar4 == 0) {
            bVar2 = true;
          }
          else {
            param_2[5] = param_2[5] * 10 + (bVar1 - 0x30);
          }
          break;
        }
        param_2[5] = param_2[5] + 100;
      }
      else {
        param_2[5] = param_2[5] + -0x76c;
      }
      local_10 = local_c + 1;
      local_14 = 5;
      break;
    case 3:
      iVar4 = aws_isspace(bVar1);
      if (iVar4 == 0) {
        cVar3 = aws_isalpha(bVar1);
        if (cVar3 != '\x01') {
          bVar2 = true;
        }
      }
      else {
        iVar4 = FUN_0056071c(param_1[1],local_10,local_c + 1);
        if (iVar4 < 0) {
          bVar2 = true;
        }
        else {
          local_14 = 2;
          local_10 = local_c + 1;
          param_2[4] = iVar4;
        }
      }
      break;
    case 4:
      iVar4 = aws_isdigit(bVar1);
      if (iVar4 == 0) {
        iVar4 = aws_isspace(bVar1);
        if (iVar4 == 0) {
          bVar2 = true;
        }
        else {
          local_14 = 3;
          local_10 = local_c + 1;
        }
      }
      else {
        param_2[3] = param_2[3] * 10 + (bVar1 - 0x30);
      }
      break;
    case 5:
      if ((bVar1 == 0x3a) && (local_c - local_10 == 2)) {
        local_14 = 6;
        local_10 = local_c + 1;
      }
      else {
        iVar4 = aws_isdigit(bVar1);
        if (iVar4 == 0) {
          bVar2 = true;
        }
        else {
          param_2[2] = param_2[2] * 10 + (bVar1 - 0x30);
        }
      }
      break;
    case 6:
      if ((bVar1 == 0x3a) && (local_c - local_10 == 2)) {
        local_14 = 7;
        local_10 = local_c + 1;
      }
      else {
        iVar4 = aws_isdigit(bVar1);
        if (iVar4 == 0) {
          bVar2 = true;
        }
        else {
          param_2[1] = param_2[1] * 10 + (bVar1 - 0x30);
        }
      }
      break;
    case 7:
      iVar4 = aws_isspace(bVar1);
      if ((iVar4 == 0) || (local_c - local_10 != 2)) {
        iVar4 = aws_isdigit(bVar1);
        if (iVar4 == 0) {
          bVar2 = true;
        }
        else {
          *param_2 = *param_2 * 10 + (bVar1 - 0x30);
        }
      }
      else {
        local_14 = 8;
        local_10 = local_c + 1;
      }
      break;
    case 8:
      iVar4 = aws_isalnum(bVar1);
      if ((((iVar4 == 0) && (bVar1 != 0x2d)) && (bVar1 != 0x2b)) || (4 < local_c - local_10)) {
        bVar2 = true;
      }
      else {
        *(byte *)((local_c - local_10) + param_3 + 6) = bVar1;
      }
      break;
    default:
      bVar2 = true;
    }
    local_c = local_c + 1;
  } while( true );
}
