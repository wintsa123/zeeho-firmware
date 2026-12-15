// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "Unknown error code"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00023bd0
// 地址：0x23bd0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_00023bd0(int param_1)

{
  if (0x139a < param_1) {
    return "Unknown error code";
  }
  if (4999 < param_1) {
    switch(param_1) {
    case 5000:
      return "Operating system error";
    case 0x1389:
      return "Conflicting statement options";
    case 0x138a:
      return "Bad statement option";
    case 0x138b:
      return "Missing statement option";
    case 0x138c:
      return "File already opened in another unit";
    case 0x138d:
      return "Unattached unit";
    case 0x138e:
      return "FORMAT error";
    case 0x138f:
      return "Incorrect ACTION specified";
    case 0x1390:
      return "Read past ENDFILE record";
    case 0x1391:
      return "Corrupt unformatted sequential file";
    case 0x1392:
      return "Bad value during read";
    case 0x1393:
      return "Numeric overflow on read";
    case 0x1394:
      return "Internal error in run-time library";
    case 0x1395:
      return "Internal unit I/O error";
    default:
      return "Unknown error code";
    case 0x1397:
      return "Write exceeds length of DIRECT access record";
    case 0x1398:
      return "I/O past end of record on unformatted file";
    case 0x1399:
      return "Unformatted file structure has been corrupted";
    case 0x139a:
      return "Inquire statement identifies an internal file";
    }
  }
  if (param_1 == -1) {
    return "End of file";
  }
  if (param_1 == 0) {
    return "Successful return";
  }
  if (param_1 == -2) {
    return "End of record";
  }
  return "Unknown error code";
}
