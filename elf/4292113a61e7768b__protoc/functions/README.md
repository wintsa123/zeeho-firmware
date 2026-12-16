<!-- index_readmes.py -->

# protoc · ARM:LE:32:v8 · 4292113a61e7 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 31 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10de0 → 0x10c0c → 0x10ea0 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10af0–0x10f40](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10af0](0x10af0.c) | `_DT_INIT` | 将调用转交给 FUN\_00010e10，不传入参数。 | 已注释 | — |
| [0x10b10](0x10b10.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10b1c](0x10b1c.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10b34](0x10b34.c) | `<EXTERNAL>::google::protobuf::compiler::CommandLineInterface::CommandLineInterface` | 通过过程链接表转发对 google::protobuf::compiler::CommandLineInterface::CommandLineInterface 的调用。 | 已注释 | — |
| [0x10b40](0x10b40.c) | `<EXTERNAL>::google::protobuf::compiler::CommandLineInterface::RegisterGenerator` | 通过过程链接表转发对 google::protobuf::compiler::CommandLineInterface::RegisterGenerator 的调用。 | 已注释 | — |
| [0x10b4c](0x10b4c.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x10b58](0x10b58.c) | `<EXTERNAL>::google::protobuf::compiler::java::JavaGenerator::JavaGenerator` | 通过过程链接表转发对 google::protobuf::compiler::java::JavaGenerator::JavaGenerator 的调用。 | 已注释 | — |
| [0x10b64](0x10b64.c) | `<EXTERNAL>::google::protobuf::compiler::java::JavaGenerator::~JavaGenerator` | 通过过程链接表转发对 google::protobuf::compiler::java::JavaGenerator::\~JavaGenerator 的调用。 | 已注释 | — |
| [0x10b70](0x10b70.c) | `<EXTERNAL>::google::protobuf::compiler::python::Generator::Generator` | 通过过程链接表转发对 google::protobuf::compiler::python::Generator::Generator 的调用。 | 已注释 | — |
| [0x10b7c](0x10b7c.c) | `<EXTERNAL>::google::protobuf::compiler::CommandLineInterface::Run` | 通过过程链接表转发对 google::protobuf::compiler::CommandLineInterface::Run 的调用。 | 已注释 | — |
| [0x10b88](0x10b88.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x10b94](0x10b94.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10ba0](0x10ba0.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x10bac](0x10bac.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x10bb8](0x10bb8.c) | `<EXTERNAL>::google::protobuf::compiler::cpp::CppGenerator::~CppGenerator` | 通过过程链接表转发对 google::protobuf::compiler::cpp::CppGenerator::\~CppGenerator 的调用。 | 已注释 | — |
| [0x10bc4](0x10bc4.c) | `<EXTERNAL>::google::protobuf::compiler::CommandLineInterface::RegisterGenerator` | 通过过程链接表转发对 google::protobuf::compiler::CommandLineInterface::RegisterGenerator 的调用。 | 已注释 | — |
| [0x10bd0](0x10bd0.c) | `<EXTERNAL>::google::protobuf::compiler::python::Generator::~Generator` | 通过过程链接表转发对 google::protobuf::compiler::python::Generator::\~Generator 的调用。 | 已注释 | — |
| [0x10bdc](0x10bdc.c) | `<EXTERNAL>::google::protobuf::compiler::CommandLineInterface::AllowPlugins` | 通过过程链接表转发对 google::protobuf::compiler::CommandLineInterface::AllowPlugins 的调用。 | 已注释 | — |
| [0x10be8](0x10be8.c) | `<EXTERNAL>::google::protobuf::compiler::CommandLineInterface::~CommandLineInterface` | 通过过程链接表转发对 google::protobuf::compiler::CommandLineInterface::\~CommandLineInterface 的调用。 | 已注释 | — |
| [0x10bf4](0x10bf4.c) | `<EXTERNAL>::google::protobuf::compiler::cpp::CppGenerator::CppGenerator` | 通过过程链接表转发对 google::protobuf::compiler::cpp::CppGenerator::CppGenerator 的调用。 | 已注释 | — |
| [0x10c00](0x10c00.c) | `<EXTERNAL>::std::__cxx11::string::_M_create` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_create 的调用。 | 已注释 | — |
| [0x10c0c](0x10c0c.c) | `FUN_00010c0c` | 内部函数：作为内部辅助例程执行数据处理；调用 google::protobuf::compiler::CommandLineInterface::CommandLineInterface、FUN\_00010ea0、google::protobuf::compiler::CommandLineInterface::AllowPlugins、operator\_delete、google::protobuf::compiler::cpp::CppGenerator::CppGenerator，使用字符串 "prot… | 已确认（静态）、重点复核 | — |
| [0x10de0](0x10de0.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10e10](0x10e10.c) | `FUN_00010e10` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10e34](0x10e34.c) | `FUN_00010e34` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10e58](0x10e58.c) | `FUN_00010e58` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10e84](0x10e84.c) | `_FINI_0` | ELF 退出清理，0x2206c 标记非零时直接返回，否则调用 0x10e34 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10e9c](0x10e9c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ea0](0x10ea0.c) | `FUN_00010ea0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、std::\_\_cxx11::string::\_M\_create、memcpy，操作全局量 LAB\_00010ec6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10efc](0x10efc.c) | `FUN_00010efc` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10f40](0x10f40.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
