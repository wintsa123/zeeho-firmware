// 功能：实现 gcoOS_HexStrToFloat：处理相关业务逻辑；调用 strtok、gcoOS_StrToFloat、gcoOS_HexStrToInt、VectorSignedFixedToFloat、pow，使用字符串 "x.p"，根据条件分支处理，读写参数对象字段。
// 名称：gcoOS_HexStrToFloat
// 地址：0x3629c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_HexStrToFloat(char *param_1,float *param_2)

{
  char *pcVar1;
  double dVar2;
  float fVar3;
  float local_24;
  float local_20;
  undefined4 local_1c;

  local_1c = 0;
  local_24 = 0.0;
  local_20 = 0.0;
  pcVar1 = strtok(param_1,"x.p");
  if ((pcVar1 != (char *)0x0) && (pcVar1 = strtok((char *)0x0,"x.p"), pcVar1 != (char *)0x0)) {
    gcoOS_StrToFloat(pcVar1,&local_24);
    pcVar1 = strtok((char *)0x0,"x.p");
    if (pcVar1 != (char *)0x0) {
      gcoOS_HexStrToInt(pcVar1,&local_1c);
      pcVar1 = strtok((char *)0x0,"x.p");
      if (pcVar1 != (char *)0x0) {
        gcoOS_StrToFloat(pcVar1,&local_20);
        fVar3 = (float)VectorSignedFixedToFloat(local_1c,0x20,0x18);
        fVar3 = fVar3 + local_24;
        dVar2 = pow(2.0,(double)local_20);
        *param_2 = (float)dVar2 * fVar3;
        return 0;
      }
    }
  }
  return 0xffffffff;
}
