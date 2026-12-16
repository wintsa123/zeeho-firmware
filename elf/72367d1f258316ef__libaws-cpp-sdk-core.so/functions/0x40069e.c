// 功能：TlsConnectionOptions：执行赋值操作。
// 名称：operator=
// 地址：0x40069e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsConnectionOptions::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::Io::TlsConnectionOptions&&)
    */

TlsConnectionOptions * __thiscall
Aws::Crt::Io::TlsConnectionOptions::operator=
          (TlsConnectionOptions *this,TlsConnectionOptions *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (this != param_1) {
    if (this[0x2c] != (TlsConnectionOptions)0x0) {
      aws_tls_connection_options_clean_up(this);
    }
    this[0x2c] = (TlsConnectionOptions)0x0;
    if (param_1[0x2c] != (TlsConnectionOptions)0x0) {
      uVar1 = *(undefined4 *)(param_1 + 4);
      uVar2 = *(undefined4 *)(param_1 + 8);
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)this = *(undefined4 *)param_1;
      *(undefined4 *)(this + 4) = uVar1;
      *(undefined4 *)(this + 8) = uVar2;
      *(undefined4 *)(this + 0xc) = uVar3;
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      uVar3 = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(this + 0x14) = uVar1;
      *(undefined4 *)(this + 0x18) = uVar2;
      *(undefined4 *)(this + 0x1c) = uVar3;
      *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
      memset(param_1,0,0x24);
      param_1[0x2c] = (TlsConnectionOptions)0x0;
      this[0x2c] = (TlsConnectionOptions)0x1;
      *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
    }
  }
  return this;
}
