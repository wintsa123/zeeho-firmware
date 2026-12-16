// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 snprintf，使用字符串 "Addr"，并访问全局量 DAT_0002c158，按多分支选择处理路径。
// 名称：FUN_000116b0
// 地址：0x116b0
// 组件：dns-sd
// 反编译器：Ghidra 12.2

char * FUN_000116b0(ushort param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 1:
    pcVar1 = "Addr";
    break;
  case 2:
    pcVar1 = "NS";
    break;
  case 3:
    pcVar1 = "MD";
    break;
  case 4:
    pcVar1 = "MF";
    break;
  case 5:
    pcVar1 = "CNAME";
    break;
  case 6:
    pcVar1 = "SOA";
    break;
  case 7:
    pcVar1 = "MB";
    break;
  case 8:
    pcVar1 = "MG";
    break;
  case 9:
    pcVar1 = "MR";
    break;
  case 10:
    pcVar1 = "NULL";
    break;
  case 0xb:
    pcVar1 = "WKS";
    break;
  case 0xc:
    pcVar1 = "PTR";
    break;
  case 0xd:
    pcVar1 = "HINFO";
    break;
  case 0xe:
    pcVar1 = "MINFO";
    break;
  case 0xf:
    pcVar1 = "MX";
    break;
  case 0x10:
    pcVar1 = "TXT";
    break;
  case 0x11:
    pcVar1 = "RP";
    break;
  case 0x12:
    pcVar1 = "AFSDB";
    break;
  case 0x13:
    pcVar1 = "X25";
    break;
  case 0x14:
    pcVar1 = "ISDN";
    break;
  case 0x15:
    pcVar1 = "RT";
    break;
  case 0x16:
    pcVar1 = "NSAP";
    break;
  case 0x17:
    pcVar1 = "NSAP_PTR";
    break;
  case 0x18:
    pcVar1 = "SIG";
    break;
  case 0x19:
    pcVar1 = "KEY";
    break;
  case 0x1a:
    pcVar1 = "PX";
    break;
  case 0x1b:
    pcVar1 = "GPOS";
    break;
  case 0x1c:
    pcVar1 = "AAAA";
    break;
  case 0x1d:
    pcVar1 = "LOC";
    break;
  case 0x1e:
    pcVar1 = "NXT";
    break;
  case 0x1f:
    pcVar1 = "EID";
    break;
  case 0x20:
    pcVar1 = "NIMLOC";
    break;
  case 0x21:
    pcVar1 = "SRV";
    break;
  case 0x22:
    pcVar1 = "ATMA";
    break;
  case 0x23:
    pcVar1 = "NAPTR";
    break;
  case 0x24:
    pcVar1 = "KX";
    break;
  case 0x25:
    pcVar1 = "CERT";
    break;
  case 0x26:
    pcVar1 = "A6";
    break;
  case 0x27:
    pcVar1 = "DNAME";
    break;
  case 0x28:
    pcVar1 = "SINK";
    break;
  case 0x29:
    pcVar1 = "OPT";
    break;
  case 0x2a:
    pcVar1 = "APL";
    break;
  case 0x2b:
    pcVar1 = "DS";
    break;
  case 0x2c:
    pcVar1 = "SSHFP";
    break;
  case 0x2d:
    pcVar1 = "IPSECKEY";
    break;
  case 0x2e:
    pcVar1 = "RRSIG";
    break;
  case 0x2f:
    pcVar1 = "NSEC";
    break;
  case 0x30:
    pcVar1 = "DNSKEY";
    break;
  case 0x31:
    pcVar1 = "DHCID";
    break;
  case 0x32:
    pcVar1 = "NSEC3";
    break;
  case 0x33:
    pcVar1 = "NSEC3PARAM";
    break;
  default:
    snprintf(&DAT_0002c158,0x10,"TYPE%d",(uint)param_1);
    pcVar1 = &DAT_0002c158;
    break;
  case 0x37:
    pcVar1 = "HIP";
    break;
  case 99:
    pcVar1 = "SPF";
    break;
  case 100:
    pcVar1 = "UINFO";
    break;
  case 0x65:
    pcVar1 = "UID";
    break;
  case 0x66:
    pcVar1 = "GID";
    break;
  case 0x67:
    pcVar1 = "UNSPEC";
    break;
  case 0xf9:
    pcVar1 = "TKEY";
    break;
  case 0xfa:
    pcVar1 = "TSIG";
    break;
  case 0xfb:
    pcVar1 = "IXFR";
    break;
  case 0xfc:
    pcVar1 = "AXFR";
    break;
  case 0xfd:
    pcVar1 = "MAILB";
    break;
  case 0xfe:
    pcVar1 = "MAILA";
    break;
  case 0xff:
    pcVar1 = "ANY";
  }
  return pcVar1;
}
