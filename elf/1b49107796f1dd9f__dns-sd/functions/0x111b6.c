// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcasecmp、atoi，使用字符串 "NS"，根据条件分支处理，返回处理结果。
// 名称：FUN_000111b6
// 地址：0x111b6
// 组件：dns-sd
// 反编译器：Ghidra 12.2

uint FUN_000111b6(char *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = strcasecmp(param_1,"A");
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = strcasecmp(param_1,"NS");
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      iVar1 = strcasecmp(param_1,"MD");
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      else {
        iVar1 = strcasecmp(param_1,"MF");
        if (iVar1 == 0) {
          uVar2 = 4;
        }
        else {
          iVar1 = strcasecmp(param_1,"CNAME");
          if (iVar1 == 0) {
            uVar2 = 5;
          }
          else {
            iVar1 = strcasecmp(param_1,"SOA");
            if (iVar1 == 0) {
              uVar2 = 6;
            }
            else {
              iVar1 = strcasecmp(param_1,"MB");
              if (iVar1 == 0) {
                uVar2 = 7;
              }
              else {
                iVar1 = strcasecmp(param_1,"MG");
                if (iVar1 == 0) {
                  uVar2 = 8;
                }
                else {
                  iVar1 = strcasecmp(param_1,"MR");
                  if (iVar1 == 0) {
                    uVar2 = 9;
                  }
                  else {
                    iVar1 = strcasecmp(param_1,"NULL");
                    if (iVar1 == 0) {
                      uVar2 = 10;
                    }
                    else {
                      iVar1 = strcasecmp(param_1,"WKS");
                      if (iVar1 == 0) {
                        uVar2 = 0xb;
                      }
                      else {
                        iVar1 = strcasecmp(param_1,"PTR");
                        if (iVar1 == 0) {
                          uVar2 = 0xc;
                        }
                        else {
                          iVar1 = strcasecmp(param_1,"HINFO");
                          if (iVar1 == 0) {
                            uVar2 = 0xd;
                          }
                          else {
                            iVar1 = strcasecmp(param_1,"MINFO");
                            if (iVar1 == 0) {
                              uVar2 = 0xe;
                            }
                            else {
                              iVar1 = strcasecmp(param_1,"MX");
                              if (iVar1 == 0) {
                                uVar2 = 0xf;
                              }
                              else {
                                iVar1 = strcasecmp(param_1,"TXT");
                                if (iVar1 == 0) {
                                  uVar2 = 0x10;
                                }
                                else {
                                  iVar1 = strcasecmp(param_1,"RP");
                                  if (iVar1 == 0) {
                                    uVar2 = 0x11;
                                  }
                                  else {
                                    iVar1 = strcasecmp(param_1,"AFSDB");
                                    if (iVar1 == 0) {
                                      uVar2 = 0x12;
                                    }
                                    else {
                                      iVar1 = strcasecmp(param_1,"X25");
                                      if (iVar1 == 0) {
                                        uVar2 = 0x13;
                                      }
                                      else {
                                        iVar1 = strcasecmp(param_1,"ISDN");
                                        if (iVar1 == 0) {
                                          uVar2 = 0x14;
                                        }
                                        else {
                                          iVar1 = strcasecmp(param_1,"RT");
                                          if (iVar1 == 0) {
                                            uVar2 = 0x15;
                                          }
                                          else {
                                            iVar1 = strcasecmp(param_1,"NSAP");
                                            if (iVar1 == 0) {
                                              uVar2 = 0x16;
                                            }
                                            else {
                                              iVar1 = strcasecmp(param_1,"NSAP_PTR");
                                              if (iVar1 == 0) {
                                                uVar2 = 0x17;
                                              }
                                              else {
                                                iVar1 = strcasecmp(param_1,"SIG");
                                                if (iVar1 == 0) {
                                                  uVar2 = 0x18;
                                                }
                                                else {
                                                  iVar1 = strcasecmp(param_1,"KEY");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x19;
                                                  }
                                                  else {
                                                    iVar1 = strcasecmp(param_1,"PX");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0x1a;
                                                    }
                                                    else {
                                                      iVar1 = strcasecmp(param_1,"GPOS");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x1b;
                                                      }
                                                      else {
                                                        iVar1 = strcasecmp(param_1,"AAAA");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x1c;
                                                        }
                                                        else {
                                                          iVar1 = strcasecmp(param_1,"LOC");
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0x1d;
                                                          }
                                                          else {
                                                            iVar1 = strcasecmp(param_1,"NXT");
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x1e;
                                                            }
                                                            else {
                                                              iVar1 = strcasecmp(param_1,"EID");
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0x1f;
                                                              }
                                                              else {
                                                                iVar1 = strcasecmp(param_1,"NIMLOC")
                                                                ;
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0x20;
                                                                }
                                                                else {
                                                                  iVar1 = strcasecmp(param_1,"SRV");
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0x21;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcasecmp(param_1,
                                                  "ATMA");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x22;
                                                  }
                                                  else {
                                                    iVar1 = strcasecmp(param_1,"NAPTR");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0x23;
                                                    }
                                                    else {
                                                      iVar1 = strcasecmp(param_1,"KX");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x24;
                                                      }
                                                      else {
                                                        iVar1 = strcasecmp(param_1,"CERT");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x25;
                                                        }
                                                        else {
                                                          iVar1 = strcasecmp(param_1,"A6");
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0x26;
                                                          }
                                                          else {
                                                            iVar1 = strcasecmp(param_1,"DNAME");
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x27;
                                                            }
                                                            else {
                                                              iVar1 = strcasecmp(param_1,"SINK");
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0x28;
                                                              }
                                                              else {
                                                                iVar1 = strcasecmp(param_1,"OPT");
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0x29;
                                                                }
                                                                else {
                                                                  iVar1 = strcasecmp(param_1,"TKEY")
                                                                  ;
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0xf9;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcasecmp(param_1,
                                                  "TSIG");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0xfa;
                                                  }
                                                  else {
                                                    iVar1 = strcasecmp(param_1,"IXFR");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0xfb;
                                                    }
                                                    else {
                                                      iVar1 = strcasecmp(param_1,"AXFR");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0xfc;
                                                      }
                                                      else {
                                                        iVar1 = strcasecmp(param_1,"MAILB");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0xfd;
                                                        }
                                                        else {
                                                          iVar1 = strcasecmp(param_1,"MAILA");
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0xfe;
                                                          }
                                                          else {
                                                            iVar1 = strcasecmp(param_1,"dnskey");
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x30;
                                                            }
                                                            else {
                                                              iVar1 = strcasecmp(param_1,"ds");
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0x2b;
                                                              }
                                                              else {
                                                                iVar1 = strcasecmp(param_1,"rrsig");
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0x2e;
                                                                }
                                                                else {
                                                                  iVar1 = strcasecmp(param_1,"nsec")
                                                                  ;
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0x2f;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcasecmp(param_1,"ANY"
                                                                                      );
                                                                    if (iVar1 == 0) {
                                                                      uVar2 = 0xff;
                                                                    }
                                                                    else {
                                                                      uVar2 = atoi(param_1);
                                                                      uVar2 = uVar2 & 0xffff;
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}
