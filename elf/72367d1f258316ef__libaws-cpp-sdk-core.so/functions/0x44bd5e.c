// 功能：创建隧道 Kerberos 代理策略：校验分配器和 Kerberos 选项，分配 0x24 字节对象，复制令牌来源/范围字段，初始化引用计数并绑定虚表 DAT_0067383c，连接类型置为 2
// 名称：aws_http_proxy_strategy_new_tunneling_kerberos
// 地址：0x44bd5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_http_proxy_strategy_new_tunneling_kerberos(int param_1,int *param_2)

{
  int *piVar1;

  if (((param_1 == 0) || (param_2 == (int *)0x0)) || (*param_2 == 0)) {
    FUN_0044a998(0x22);
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)aws_mem_calloc(param_1,1,0x24);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[7] = (int)piVar1;
      piVar1[6] = (int)&DAT_0067383c;
      piVar1[8] = 2;
      *piVar1 = param_1;
      aws_ref_count_init(piVar1 + 3,piVar1 + 3,0x44bd3d);
      piVar1[1] = *param_2;
      piVar1[2] = param_2[1];
      piVar1 = piVar1 + 3;
    }
  }
  return piVar1;
}
